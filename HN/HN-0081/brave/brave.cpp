#include <bits/stdc++.h>

using i64 = long long;

const int MaxN = 5e5 + 5, Log = 20;

int n, q;
i64 a[MaxN], x[MaxN], pre[MaxN], suf[MaxN], f[Log][MaxN], g[Log][MaxN];

void init() {
    a[0] = a[n + 1] = 1e18;
    pre[0] = 0;
    for (int i = 1; i <= n + 1; i++) {
        pre[i] = pre[i - 1] + a[i];
    }
    suf[n + 1] = 0;
    for (int i = n; i >= 0; i--) {
        suf[i] = suf[i + 1] + a[i];
    }
    for (int i = 0; i <= n + 1; i++) {
        f[0][i] = a[i] + suf[i];
        g[0][i] = a[i] + pre[i];
        for (int j = 1; j < Log; j++) {
            f[j][i] = g[j][i] = 1e18;
        }
    }
    for (int i = 1; i < Log; i++) {
        for (int j = 0; j + (1 << i) - 1 <= n + 1; j++) {
            f[i][j] = std::max(f[i - 1][j], f[i - 1][j + (1 << (i - 1))]);
        }
        for (int j = n + 1; j - (1 << i) + 1 >= 0; j--) {
            g[i][j] = std::max(g[i - 1][j], g[i - 1][j - (1 << (i - 1))]);
        }
    }
}

void solve() {
    std::cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
        std::cin >> x[i];
    }
    x[0] = -1e18, x[n + 1] = 1e18;
    init();

    while (q--) {
        i64 sum, pos, end;
        std::cin >> sum >> pos >> end;
        int r = std::lower_bound(x, x + n + 2, pos) - x;
        int l = r - 1;
        end -= x[r] - pos;
        if (end < 0) {
            std::cout << sum << ' ';
            continue;
        }
        i64 t = 0;
        for (int o = 1, cnt = 0; ; o++) {
            bool ok = 0;
            if (o & 1) {
                if (o != 1) {
                    t += x[r] - x[l];
                }
                for (int i = Log - 1; i >= 0; i--) {
                    if (f[i][r] <= sum + suf[r] && t + x[r + (1 << i) - 1] - x[r] <= end) {
                        sum += suf[r] - suf[r + (1 << i)];
                        t += x[r + (1 << i)] - x[r];
                        ok = 1;
                        r += 1 << i;
                    }
                }
            } else {
                t += x[r] - x[l];
                for (int i = Log - 1; i >= 0; i--) {
                    if (g[i][l] <= sum + pre[l] && t + x[l] - x[l - (1 << i) + 1] <= end) {
                        sum += pre[l] - pre[l - (1 << i)];
                        t += x[l] - x[l - (1 << i)];
                        ok = 1;
                        l -= 1 << i;
                    }
                }
            }
            if (t > end) {
                break;
            }
            if (ok) {
                cnt = 0;
            } else {
                cnt++;
            }
            if (cnt == 2) {
                break;
            }
        }
        std::cout << sum << ' ';
    }
    std::cout << '\n';
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    std::cin.tie(0)->sync_with_stdio(0);
    std::cout.tie(0);

    int c, T;
    std::cin >> c >> T;
    while (T--) {
        solve();
    }
    return 0;
}