// BLuemoon_
#include <bits/stdc++.h>

using namespace std;
using LL = long long;

const int kMaxN = 5e5 + 5, kL = 21;
const LL kP = 1e9 + 7;

bool Mst;
LL cT, T = 1, n, q, a[kMaxN], c[kMaxN], cnt, cur, op, t, g[2][kL][kMaxN], s[kMaxN], d[kMaxN];
bool Med;

LL Calc(int op, int l, int r) {
    if (l > r) {
        return -1;
    }
    int p = log2(r - l + 1);
    return max(g[op][p][l], g[op][p][r - (1 << p) + 1]);
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
    for (cin >> cT >> T; T; T--) {
        cin >> n >> q, c[0] = -1e18, c[n + 1] = g[0][0][0] = g[0][0][n + 1] = g[1][0][0] = g[1][0][n + 1] = 1e18;
        for (int i = 1; i <= n; i++) {
            cin >> a[i], s[i] = s[i - 1] + a[i], g[0][0][i] = a[i] - s[i - 1], g[1][0][i] = a[i] + s[i];
        }
        for (int i = 1; i < kL; i++) {
            for (int j = 0; j + (1 << i) - 1 <= n + 1; j++) {
                g[0][i][j] = max(g[0][i - 1][j], g[0][i - 1][j + (1 << i - 1)]);
                g[1][i][j] = max(g[1][i - 1][j], g[1][i - 1][j + (1 << i - 1)]);
            }
        }
        for (int i = 1; i <= n; i++) {
            cin >> c[i];
        }
        for (; q; q--) {
            cin >> cnt >> cur >> t, op = 1;
            int r = lower_bound(c + 1, c + n + 1, cur) - c, l = r - 1;
            for (LL p = 0, F = 0; p <= t; F = 1) {
                if (r > n && op || l < 1 && (!op)) {
                    break;
                }
                if (op) {
                    if (p + c[r] - cur > t) {
                        break;
                    }
                    if (cnt < a[r]) {
                        if (!F) {
                            op = 0, p = c[r] - cur, cur = c[r];
                            continue;
                        }
                        break;
                    }
                    int L = r + 1, R = n + 1;
                    for (int mid = L + R >> 1; L < R; mid = L + R >> 1) {
                        cnt - s[r - 1] < Calc(0, r, mid) ? R = mid : L = mid + 1;
                    }
                    if (c[L] - cur + p > t) {
                        LL ed = cur + t - p, pos = upper_bound(c + 1, c + n + 1, ed) - c - 1;
                        cnt += s[pos] - s[r - 1];
                        break;
                    } else {
                        op = 0, p += c[L] - cur, cnt += s[L - 1] - s[r - 1], r = L, cur = c[L];
                    }
                } else {
                    if (p + cur - c[l] > t) {
                        break;
                    }
                    if (cnt < a[l]) {
                        break;
                    }
                    int L = 0, R = l - 1;
                    for (int mid = L + R + 1 >> 1; L < R; mid = L + R + 1 >> 1) {
                        cnt + s[l] < Calc(1, mid, l) ? L = mid : R = mid - 1;
                    }
                    if (cur - c[L] + p > t) {
                        LL ed = cur - (t - p), pos = lower_bound(c + 1, c + n + 1, ed) - c;
                        cnt += s[l] - s[pos - 1];
                        break;
                    } else {
                        op = 1, p += cur - c[L], cnt += s[l] - s[L], l = L, cur = c[L];
                    }
                }
            }
            cout << cnt << ' ';
        }
        cout << '\n';
    }
    return 0;
}