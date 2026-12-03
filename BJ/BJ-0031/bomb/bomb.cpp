#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 15, MAXS = 1 << 12;
int a[MAXN], b[MAXN];
vector<int> G[MAXN];
int f[MAXS][MAXN][MAXN], w[MAXS];
void checkMax(int &x, int y){
    x = max(x, y);
}
int x[MAXN];
int num, maxx, stat;
int dfs(int u, int fa){
    if (!((stat >> u - 1) & 1)) return 0;
    int res = 1;
    vector<int> vec;
    for (auto v: G[u]){
        if (v == fa) continue;
        int c = dfs(v, u);
        if (!c) continue;
        res += c;
        vec.push_back(x[v]);
    }
    vec.push_back(0);
    vec.push_back(0);
    sort(vec.begin(), vec.end(), [](int x, int y){return x > y;});
    x[u] = min(a[u] + vec[0] + vec[1], b[u]);
    maxx = max(maxx, x[u]);
    return res;
}   
signed main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while (T--){
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
        for (int i = 1; i <= n; i++) G[i].clear();
        for (int i = 1; i <= n; i++){
            int u, v;
            cin >> u >> v;
            G[u].push_back(v);
            G[v].push_back(u);
        }
        for (int s = 0; s < (1 << n); s++){
            w[s] = 1e18;
            stat = s;
            for (int i = 1; i <= n; i++){
                maxx = 0;
                int cnt = dfs(i, 0);
                if (cnt != __builtin_popcount(s)) continue;
                w[s] = min(w[s], maxx);
            }
        }
        w[0] = 0;
        for (int s = 0; s < (1 << n); s++){
            for (int t = s; t; t = (t - 1) & s){
                w[s] = min(w[s], max(w[t], w[s ^ t]));
            }
        }
        while (q--){
            int W, r;
            cin >> W >> r;
            r = min(r, n);
            memset(f, -0x3f, sizeof(f));
            for (int i = 1; i <= n; i++){
                f[1 << i - 1][i][r] = W;
            }
            for (int s = 1; s < (1 << n); s++){
                for (int u = 1; u <= n; u++){
                    for (int x = 0; x <= n; x++){
                        if (f[s][u][x] < 0) continue;
                        if (x){
                            for (int v = 1; v <= n; v++){
                                if ((s >> v - 1) & 1) checkMax(f[s][v][x - 1], f[s][u][x]);
                            }
                        }
                        for (auto v: G[u]){
                            checkMax(f[s | (1 << v - 1)][v][x], f[s][u][x] - 1);
                        }
                    }
                }
            }
            int ans = 1e18;
            int ALL = (1 << n) - 1;
            for (int s = 0; s < (1 << n); s++){
                for (int u = 1; u <= n; u++){
                    for (int x = 0; x <= n; x++){
                        if (f[s][u][x] < 0) continue;
                        ans = min(ans, w[ALL ^ s]);
                    }
                }
            }
            cout << ans << ' ';
        }
        cout << '\n';
    }
    return 0;
}