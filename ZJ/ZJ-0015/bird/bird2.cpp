#include <bits/stdc++.h>
using namespace std;
const int N = 88, mod = 1e9 + 7;
int ic, T, n, p;
int f[N][N][N][N], pw[N], a[N], g[N], h[N];
inline void Add(int &x, int y) {
    x += y;
    if (x >= mod) x -= mod;
}
void solve() {
    scanf("%d%d", &n, &p), pw[0] = 1;
    memset(f, 0, sizeof f);
    for (int i = 1; i <= n; ++i) scanf("%d", a + i), pw[i] = 1ll * pw[i - 1] * p % mod, g[i] = 0;
    for (int mx = 1; mx <= n; ++mx) {
        for (int l = 1; l <= mx + 1; ++l) for (int i = 1; i <= mx + 1; ++i) f[mx][l][l - 1][i] = 1;
        for (int len = 1; len <= mx; ++len) {
            for (int l = 1, r = len; r <= mx; ++l, ++r) {
                for (int x = 1; x <= l; ++x) {
                    for (int y = x; y <= mx; ++y) {
                        int k = max(l, min(y, r));
                        if (k > l) {
                            for (int j = 1; j <= mx; ++j) {
                                int val = (f[j][l + 1][k][max(l + 1, x)] - f[j - 1][l + 1][k][max(l + 1, x)] + mod) % mod;
                                Add(f[mx][l][r][k], 1ll * val * f[mx][k + 1][r][max(x, j)] * pw[y] % mod);
                            }
                        }
                        if (mx == 3 && l == 1 && r == 3 && x == 1) {
                            printf("? %d %d: %d * %d\n", y, k, f[mx][l + 1][k][max(l + 1, x)], f[mx][k + 1][r][x]);
                        }
                        else Add(f[mx][l][r][x], 1ll * f[mx][l + 1][k][max(l + 1, x)] * f[mx][k + 1][r][x] % mod * pw[y] % mod);
                    }
                }
            }
        }
    }
    g[0] = 1;
    for (int i = 1; i <= n; ++i) {
        Add(g[i], g[i - 1]), Add(g[i], h[i - 1]);
        for (int j = 1; j <= i; ++j) Add(h[i], 1ll * g[j - 1] * f[i][j][i][j] % mod);
    }
    for (int i = 1; i <= n; ++i) for (int j = i; j <= n; ++j) printf("%d %d : %d\n", i, j, f[j][i][j][i]);
    printf("%d\n", (g[n] + h[n]) % mod);
    return;
}
int main() {
    freopen("bird.in", "r", stdin);
    scanf("%d%d", &ic, &T);
    while (T--) solve();
    return 0;
}