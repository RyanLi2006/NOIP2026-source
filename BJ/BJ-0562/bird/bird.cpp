#include <bits/stdc++.h>
using namespace std;
#define int long long

int read () {
    int x = 0; char ch = getchar();
    while (ch < '0' || ch > '9') ch = getchar();
    while (ch >= '0' && ch <= '9')
        x = x * 10 + ch - '0', ch = getchar();
    return x;
}

const int mod = 1e9 + 7;
const int N = 5e3 + 5;
int Case, T, n, p, a[N], power[N], f[N][N][2];

void add (int &x, int y) {
    x = (x + y) % mod;
}

void solve () {
    n = read(), p = read();
    for (int i = 1; i <= n; ++i) a[i] = read();
    power[0] = 1;
    for (int i = 1; i <= n; ++i)
        power[i] = power[i - 1] * p % mod;
    memset (f, 0, sizeof(f));
    f[1][0][0] = power[a[1]];
    for (int k = 1; k <= n; ++k)
        f[1][k][a[1] != k] = power[k];
    for (int i = 1; i < n; ++i) {
        for (int k = i + 1; k <= n; ++k) {
            if (k == a[i]) continue ;
            // cout << "to " << i << ' ' << 0 << ' ' << 0 << "->" << i + 1 << ' ' << k << ' ' << int(k != a[i + 1]) << "val" << power[k] << '\n';
            add(f[i + 1][k][k != a[i + 1]], f[i][0][0] * power[k] % mod);
        }
        // cout << "to " << i << ' ' << 0 << ' ' << 0 << "->" << i + 1 << ' ' << 0 << ' ' << 0 << "val" << power[a[i + 1]] << '\n';
        add(f[i + 1][0][0], f[i][0][0] * power[a[i + 1]] % mod);
        for (int j = 1; j <= n; ++j) {
            // cout << "to " << i << ' ' << j << ' ' << 0 << "->" << i + 1 << ' ' << j << ' ' << int(0 | (a[i + 1] != j)) << "val" << power[j] << '\n';
            add(f[i + 1][j][0 | (a[i + 1] != j)], f[i][j][0] * power[j] % mod);
            if (j <= i) {
                // cout << "to " << i << ' ' << j << ' ' << 1 << "->" << i + 1 << ' ' << j << ' ' << 1 << "val" << power[j] << '\n';
                add(f[i + 1][j][1], f[i][j][1] * power[j] % mod);
                if (a[i + 1] != j) {
                    // cout << "to " << i << ' ' << j << ' ' << 1 << "->" << i + 1 << ' ' << 0 << ' ' << 0 << "val" << power[a[i + 1]] << '\n';
                    add(f[i + 1][0][0], f[i][j][1] * power[a[i + 1]] % mod);
                }
            } else {
                // cout << "to " << i << ' ' << j << ' ' << 1 << "->" << i + 1 << ' ' << j << ' ' << 1 << "val" << power[j] << '\n';
                add(f[i + 1][j][1], f[i][j][1] * power[j] % mod);
                if (a[i + 1] != j) add(f[i + 1][0][0], f[i][j][1] * power[a[i + 1]] % mod);
                for (int k = i + 1; k <= n; ++k)
                    add(f[i + 1][k][a[i + 1] != k], f[i][j][1] * power[k] % mod);
            }
        }
    }
    /*for (int i = 1; i <= n; ++i)
        for (int j = 0; j <= n; ++j)
            for (int st = 0; st <= 1; ++st)
                cout << i << ' ' << j << ' ' << st << ' ' << f[i][j][st] << '\n';*/
    int ans = 0;
    for (int k = 1; k <= n; ++k)
        add(ans, f[n][k][1]);
    add(ans, f[n][0][0]);
    cout << ans << '\n';
}

signed main () {
    ios::sync_with_stdio(false);
    freopen ("bird.in", "r", stdin);
    freopen ("bird.out", "w", stdout);
    Case = read(), T = read();
    while (T--) solve();
    return 0;
}
