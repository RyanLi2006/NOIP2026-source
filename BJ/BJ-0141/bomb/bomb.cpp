#include <iostream>
#include <vector>
#include <cstring>
#include <algorithm>
using namespace std;
#define re register
typedef unsigned int ui;
const int N = 12;
const ui inf = 4e9;
int c, t, n, q, a[N], b[N], f[1 << N][N][N];
ui ans, val[N];
vector<int> e[N];
inline void chmin(int& a, int b) {a = min(a, b);}
void dfs(int mask) {
    if (ans <= *max_element(val, val + n)) return;
    if (mask == (1 << n) - 1) {ans = *max_element(val, val + n); return;}
    for (re int i = 0; i < n; i++) if (!(mask >> i & 1)) {
        int cnt = 0;
        for (int v : e[i]) if (!(mask >> v & 1)) ++cnt;
        if (cnt <= 1) {
            int v1 = 0, v2 = 0;
            for (int v : e[i]) if (mask >> v & 1)
                if (val[v] > v1) v2 = v1, v1 = val[v];
                else if (val[v] > v2) v2 = val[v];
            val[i] = min((ui)a[i] + v1 + v2, (ui)b[i]); dfs(mask | (1 << i));
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        for (re int i = 0; i < n; i++) cin >> a[i] >> b[i], e[i].clear();
        for (re int i = 1; i < n; i++) {
            int u, v; cin >> u >> v; --u; --v;
            e[u].push_back(v); e[v].push_back(u);
        } memset(f, 0x3f, sizeof(f));
        for (re int i = 0; i < n; i++) f[1 << i][i][0] = 0;
        for (re int mask = 1; mask < 1 << n; mask++)
            for (re int r = 0; r < n; r++)
                for (re int u = 0; u < n; u++) {
                    for (int v : e[u]) chmin(f[mask | (1 << v)][v][r], f[mask][u][r] + 1);
                    if (r < n - 1) for (int v = 0; v < n; v++) if (mask >> v & 1) chmin(f[mask][v][r + 1], f[mask][u][r]);
                }
        while (q--) {
            int w, r; ans = inf; cin >> w >> r;
            for (re int mask = 1; mask < 1 << n; mask++)
                for (re int i = 0; i <= min(r, n - 1); i++)
                    for (re int u = 0; u < n; u++) if (f[mask][u][i] <= w)
                        memset(val, 0, sizeof(val)), dfs(mask);
            cout << ans << ' ';
        } cout << '\n';
    }
    return 0;
}