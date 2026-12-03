#include <bits/stdc++.h>
using namespace std;

template <typename T> bool ckmx(T &x, T y){return (x < y) ? (x = y, 1) : 0;}
template <typename T> bool ckmn(T &x, T y){return (x > y) ? (x = y, 1) : 0;}
typedef long long ll;

const int N = 2e5 + 5, N2 = 50;
int cid;

int n, q;
ll a[N], b[N];
vector<int> son[N];

ll ans;
set<int> c;

int vis[N];
ll r[N];
void getid(int u, int fa){
    for(auto v : son[u]){
        if(vis[v] || v == fa) continue;
        vis[v] = vis[u];
        getid(v, u);
    }
}
ll dfs2(int u, int fa){
    ll mx = 0, nmx = 0, ans = 0;
    for(auto v : son[u]){
        if(vis[v] != vis[u] || v == fa) continue;
        ckmx(ans, dfs2(v, u));
        if(r[v] > mx){
            nmx = mx;
            mx = r[v];
        }else ckmx(nmx, r[v]);
    }
    r[u] = min(a[u] + mx + nmx, b[u]);
    return max(ans, r[u]);
}
ll calc(int s){
    for(int i = 1; i <= n; i++)
        if((s >> i) & 1)
            vis[i] = n + 1;
        else
            vis[i] = 0;
    ll tot = 0;
    for(int i = 1; i <= n; i++){
        if(!vis[i]){
            vis[i] = i;
            getid(i, 0);
            ll ans = 1e18;
            for(int j = 1; j <= n; j++)
                if(vis[j] == i)
                    ckmn(ans, dfs2(j, 0));
            ckmx(tot, ans);
        }
    }
    // cerr << s << ' ' << tot << '\n';
    return tot;
}
set<int> mp[N2][N2][N2];
void dfs(int u, int s, int w, int r){
    if(!mp[u][w][r].insert(s).second)
        return;
    // cerr << u << ' ' << s << ' ' << w << ' ' << r << '\n';
    if(w == 0 && r == 0){
        if(c.insert(s).second){
            ckmn(ans, calc(s));
        }
        return;
    }
    if(w){
        for(auto v : son[u]){
            dfs(v, s | (1 << v), w - 1, r);
        }
    }
    if(r){
        for(int i = 1; i <= n; i++)
            if((s >> i) & 1)
                dfs(i, s, w, r - 1);
    }
}
void clear(){
    for(int i = 1; i <= n; i++)
        son[i].clear();
}
void solve(){
    cin >> n >> q;
    clear();
    for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
    for(int i = 1; i <= n - 1; i++){
        int u, v;
        cin >> u >> v;
        son[u].push_back(v);
        son[v].push_back(u);
    }
    while(q--){
        int w, r;
        cin >> w >> r;
        ans = 1e18;
        c.clear();
        ckmn(w, 2 * n);
        ckmn(r, n);
        for(int i = 0; i <= n; i++)
            for(int j = 0; j <= w; j++)
                for(int k = 0; k <= r; k++)
                    mp[i][j][k].clear();
        for(int i = 1; i <= n; i++)
            dfs(i, 1 << i, w, r);
        cout << ans << " \n"[q == 0];
    }
}

int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin.tie(nullptr) -> sync_with_stdio(0);
    int T = 1;
    cin >> cid;
    cin >> T;
    while(T--){
        solve();
    }
    return 0;
}