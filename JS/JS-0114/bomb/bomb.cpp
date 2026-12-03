#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
const int N = 4e5 + 5;
const ll INF = 1e18;
int n, q, idx;
int deg[N], id[N];
ll a[N], b[N], low[N], up[N], pre[N], suf[N], bombpre[N], bombsuf[N], sum[N];
vector <int> gra[N];

void dfs(int u, int fa){
    id[u] = ++idx;
    low[id[u]] = a[u];
    up[id[u]] = b[u];
    for(auto v : gra[u]){
        if(v == fa) continue;
        dfs(v, u);
    }
}

void solve(){
    idx = 0;
    cin >> n >> q;
    for(int i = 1; i <= n; i++){
        cin >> a[i] >> b[i];
        id[i] = deg[i] = 0;
        gra[i].clear();
    }
    for(int i = 1; i < n; i++){
        int u, v;
        cin >> u >> v;
        gra[u].push_back(v);
        gra[v].push_back(u);
        deg[u]++; deg[v]++;
    }
    int sta = 1;
    for(int i = 1; i <= n; i++){
        if(deg[i] == 1){
            sta = i;
            break;
        }
    }
    dfs(sta, 0);
    pre[0] = 0;
    bombpre[0] = 0;
    for(int i = 1; i <= n; i++){
        // sum[i] = sum[i - 1] + low[i];
        ll cur = min(low[i] + bombpre[i - 1], up[i]);
        bombpre[i] = cur;
        pre[i] = max(pre[i - 1], cur);
    }
    suf[n + 1] = 0;
    bombsuf[n + 1] = 0;
    for(int i = n; i >= 1; i--){
        ll cur = min(low[i] + bombsuf[i + 1], up[i]);
        bombsuf[i] = cur;
        suf[i] = max(suf[i + 1], cur);
    }
    while(q--){
        int move, fly;
        cin >> move >> fly;
        ll ans = INF;
        for(int l = 1; l + move <= n; l++){
            int r = l + move - 1;
            ans = min(ans, pre[l - 1] + suf[r + 1]);
        }
        if(move >= n) ans = 0;
        cout << ans << " ";
    }
    cout << "\n";
}

int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int c, T;
    cin >> c >> T;
    while(T--) solve();
    return 0;
}
