#include <bits/stdc++.h>
#define int long long
using namespace std;
namespace solve1 {
    const int N = 505;
    int n, a[N], b[N], w[N][N];
    vector <int> p[N], g[N], o; 
    void add(int k, int fa) {
        g[k].clear(), o.push_back(k);
        for (auto i : p[k])
            if (i ^ fa) {
                add(i, k);
                g[k].push_back(i), g[i].push_back(k);
            }
    }
    int h[N], Mx;
    void cal(int k, int fa) {
        int mx = 0, se = 0; 
        for (auto i : g[k])
            if (i ^ fa) {
                cal(i, k);
                if (h[i] >= mx) se = mx, mx = h[i];
                else if (h[i] > se) se = h[i];
            }
        h[k] = min(a[k] + mx + se, b[k]);
        Mx = max(Mx, h[k]);
    }
    int hson[N], sum, mx[N];
    void dfs(int k, int fa, int lim) {
        hson[k] = mx[k] = 0; 
        for (auto i : p[k])
            if (i ^ fa && w[i][k] > lim) {
                dfs(i, k, lim);
                if (mx[i] > mx[hson[k]]) hson[k] = i;
            }
        mx[k] = mx[hson[k]] + 1;
        for (auto i : p[k])
            if (i ^ fa && w[i][k] > lim && hson[k] ^ i)
                o.push_back(mx[i]), sum += mx[i];
    }
    int ans[N][N];
    vector <int> H; 
    inline void solve(int rt, int pos) {
        sum = 0; o.clear(); int lim = H[pos]; dfs(rt, 0, lim);
        sum += mx[rt] - 1, o.push_back(mx[rt] - 1);
        sort(o.begin(), o.end(), greater <int>()); sum *= 2;
        for (int y = 0, i = 0; y <= n; y++) {
            if (i < o.size()) sum -= o[i++];
            ans[pos][y] = min(ans[pos][y], sum);
        }
    }
    void main() {
        int q; cin >> n >> q;
        for (int i = 1; i <= n; i++) 
            cin >> a[i] >> b[i], p[i].clear();
        for (int i = 1; i < n; i++) {
            int u, v; cin >> u >> v;
            p[u].push_back(v), p[v].push_back(u);
        }
        memset(w, 0x3f, sizeof(w)); 
        H.clear(); H = {0}; 
        for (int top = 1; top <= n; top++)
            for (auto del : p[top]) {
                o.clear(), add(top, del);
                for (auto rt : o) {
                    Mx = 0, cal(rt, 0);
                    w[top][del] = min(w[top][del], Mx);
                }
                H.push_back(w[top][del]);
            }
        sort(H.begin(), H.end());
        H.erase(unique(H.begin(), H.end()), H.end());
        memset(ans, 0x3f, sizeof(ans)); 
        for (int i = 1; i <= n; i++)
            for (int j = 0; j < H.size(); j++) solve(i, j);
        while (q--) {
            int x, y; cin >> x >> y;
            for (int i = 0; i < H.size(); i++)
                if (ans[i][y] <= x) { cout << H[i] << ' '; break; }
        }
        cout << '\n';
    }
}
signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout); 
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, T; cin >> c >> T;
    while (T--) solve1::main();
    return 0; 
}