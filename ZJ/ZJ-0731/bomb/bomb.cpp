#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define vt vector
#define int long long
#define PII pair<int, int>
#define FL(i, a, b) for(int i = (a), i##end = (b); i <= i##end; ++i)
#define FR(i, a, b) for(int i = (a), i##end = (b); i >= i##end; --i)
constexpr int N = 5e5 + 10;
int n, q, a[N], b[N], G[N], e[N * 2], ans, tot, g[N];
int col[N], fj[N], d[N], res;
PII E[N * 2];
void add(int u, int v){G[u]++, E[++tot] = {u, v};}
void dfs(int x, int c){
    col[x] = c, d[x] = 0;
    FL(i, G[x] + 1, G[x + 1])if(g[e[i]])
        if(d[x]++, !col[e[i]])dfs(e[i], c);
}
void dfs(int x){
    int f = 0;
    FL(z, 1, n)if(col[z] == x && g[z] && d[z] <= 1){
        g[z] = 0;
        int ma = 0, mi = 0;
        FL(i, G[z] + 1, G[z + 1]){
            if(g[e[i]])d[e[i]]--;
            else{
                if(fj[e[i]] > ma)mi = ma, ma = fj[e[i]];
                else if(fj[e[i]] > mi)mi = fj[e[i]];
            }
        }
        fj[z] = min(b[z], a[z] + ma + mi), dfs(x);
        FL(i, G[z] + 1, G[z + 1])if(g[e[i]])d[e[i]]++;
        g[z] = 1, f = 1;
    }
    if(!f){
        int s = 0;
        FL(i, 1, n)if(col[i] == x)s = max(s, fj[i]);//, cout << fj[i] << " " << g[i] << " " << d[i] << endl;
        res = min(res, s);
    }
}
int get(int x){
    dfs(x, x), res = 1e18, dfs(x);
    // FL(i, 1, n)cout << col[i] << "*" << fj[i] << "*" << a[i] << " ";
    // cout << x << " " << res << endl;
    return res;
}
map<PII, map<int, int>>mp;
void dfs(int x, int w, int r, int lst, int S){
    if(S == (1 << n) - 1)return ans = 0, void();
    if(!mp.count({S, x}))mp[{S, x}][r] = w;
    else{
        auto&z = mp[{S, x}];
        if(z.rbegin()->first < r)z[r] = w;
        else if(z.lower_bound(r)->second < w)z[r] = w;
        else return;
    }
    // cout << x << " " << S << " " << w << " " << r << endl;
    if(!w){
        int ma = 0;
        FL(i, 1, n)g[i] = 1 - (S >> i - 1) & 1, col[i] = 0, fj[i] = 0;//, cout << g[i] << " \n"[i == iend];
        FL(i, 1, n)if(!col[i] && g[i])ma = max(ma, get(i));
        // cout << ma << endl;
        // if(ma == 0)cout << "******\n";
        ans = min(ma, ans);
        return;
    }
    if(!lst && r > 0){FL(i, 1, n)if((S >> i - 1) & 1)dfs(i, w, r - 1, 1, S);}
    FL(i, G[x] + 1, G[x + 1])dfs(e[i], w - 1, r, 0, S | (1 << e[i] - 1));
}
void ___(){
    int u, v, w, r;
    cin >> n >> q, tot = 0;
    FL(i, 1, n)cin >> a[i] >> b[i], G[i] = 0;
    FL(i, 2, n)cin >> u >> v, add(u, v), add(v, u);
    FL(i, 1, n)G[i + 1] += G[i];
    FL(i, 1, tot)e[G[E[i].first]--] = E[i].second;
    while(q--){
       cin >> w >> r, ans = 1e18, mp.clear();
       FL(i, 1, n)dfs(i, w, r, 0, 1 << i - 1);
       cout << ans << " ";
    }
    cout << endl;
}
int32_t main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("bomb.in", "r", stdin);
    // freopen("1.in", "r", stdin);
    // freopen("1.out", "w", stdout);
    freopen("bomb.out", "w", stdout);
    int t, c;
    cin >> c >> t;
    while(t--){
        ___();
    }
}   