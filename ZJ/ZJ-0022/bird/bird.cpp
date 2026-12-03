#include <bits/stdc++.h>

const int N = 5005, P = 1e9 + 7;
struct pint {
    int v; pint(int x = 0): v(x) { }
    pint operator + (const pint& x) const { return v + x.v >= P ? v + x.v - P : v + x.v; }
    pint& operator += (const pint& x) { v = v + x.v >= P ? v + x.v - P : v + x.v; return *this; }
    pint operator * (const pint& x) const { return int(1ll * v * x.v % P); }
    pint& operator *= (const pint& x) { v = int(1ll * v * x.v % P); return *this; }
} p, f[N][N], g[N], pw[N][N];

pint Pow(pint x, int y) {
    pint r = 1; for (; y; x *= x, y >>= 1) if (y & 1) r *= x;
    return r;
}

int n, a[N];

void solve() {
    scanf("%d%d", &n, &p.v);
    for (int i = 1; i <= n; ++i) scanf("%d", &a[i]);
    for (int i = 0; i <= n; ++i) f[0][i] = 1;

    pint q = Pow(p, P - 2);
    {
        pint tmp = q; f[1][0] = 1;
        for (int i = 1; i <= n; ++i, tmp *= q)
            f[1][i] = tmp + f[1][i - 1];
    }
    for (int i = 0; i <= n; ++i)
        for (int j = 0; j <= n; ++j)
            pw[i][j] = Pow(p, i * j);
    for (int i = 2; i <= n; ++i)
        for (int j = 0; i + j <= n; ++j) {
            f[i][j] = f[1][j] * f[i - 1][j + 1] * pw[1][i - 1];
            pint tmp = p, res = p;
            for (int k = 2; k < i; ++k) {
                f[i][j] += f[1][j] * res * f[k - 1][0] * tmp * f[i - k - 1][j + k + 1] * pw[k + 1][i - k - 1];
                tmp *= p; res += tmp;
            }
            f[i][j] += res * f[i - 1][0] * pw[1][i - 1];
        }

    g[0] = 1;
    for (int i = 1; i <= n; ++i) {
        g[i] = g[i - 1] * Pow(p, a[i]);
        for (int j = i; j >= 1; --j) {
            if (j > 1 && a[j - 1] && j - 1 <= a[j - 1] && a[j - 1] <= i + 1) continue;
            if (i < n && a[i + 1] && j - 1 <= a[i + 1] && a[i + 1] <= i + 1) continue;
            g[i] += (j == 1 ? pint(1) : g[j - 2] * Pow(p, a[j - 1])) * f[i - j + 1][0] * Pow(p, j * (i - j + 1));
        }
    }
    printf("%d\n", g[n].v);
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    int T; scanf("%*d%d", &T);
    while (T--) solve();
    return 0;
}
