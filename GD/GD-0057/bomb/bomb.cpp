#include <bits/stdc++.h>
#define int long long
#define pb emplace_back
#define pii pair <int, int>
#define chkmx(a, b) (a = max(a, (b)))
#define chkmn(a, b) (a = min(a, (b)))
#define ld(x) (lower_bound(disc.begin(), disc.end(), x) - disc.begin())
using namespace std;
const int N = 2e5 + 5, K = 50, mod = 1e9 + 7;
int type, n, q, a[N], b[N], par[N];
vector <int> edge[N];
void dfs(int p, int fa){
    par[p] = fa;
    for (auto to : edge[p]) if (to != fa) dfs(to, p);
}
void solve(){
    cin >> n >> q;
    for (int i = 1; i <= n; i ++) cin >> a[i] >> b[i], edge[i].clear();
    for (int i = 1; i < n; i ++){
        int u, v; cin >> u >> v;
        edge[u].pb(v), edge[v].pb(u);
    }
    if (type == 15 || type == 16){
        while (q --){
            int w, r; cin >> w >> r;
        }
        return;
    }
    if (type == 17 || type == 18){
        vector <pii> vec;
        for (int i = 1; i <= n; i ++) vec.pb(a[i], i);
        sort(vec.begin(), vec.end(), greater <pii> ());
        int rt = vec.front().second;
        dfs(rt, rt);
        vector <int> vis(n + 1);
        int cnt = 0, leaf = 0;
        for (auto [_, p] : vec){
            while (!vis[p]){
                vis[p] = 1;
                p = par[p];
            }
        }
        return;
    }
}
signed main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    int _ = 1; cin >> type >> _;
    while (_ --) solve();
    return 0;
}