#include <bits/stdc++.h>

using std::cin;
using std::cout;
using std::cerr;

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

const int N = 5e5 + 5;
const i64 inf = 1e18;

int n, q, a[N];
i64 x[N], s[N], s_[N], f[20][N], g[20][N];

i64 get(int l, int r, i64 f[][N]) {
    if (l > r) return -inf;
    int k = std::__lg(r - l + 1);
    return std::max(f[k][l], f[k][r - (1 << k) + 1]);
}

void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
        f[0][i] = a[i] - s[i - 1];
    }
    s_[n + 1] = 0;
    for (int i = n; i; i--) {
        s_[i] = s_[i + 1] + a[i];
        g[0][i] = a[i] - s_[i + 1];
    }
    for (int i = 1; i <= n; i++) cin >> x[i];
    for (int i = 1; i < 20; i++) {
        for (int j = 1; j + (1 << i) - 1 <= n; j++) {
            f[i][j] = std::max(f[i - 1][j], f[i - 1][j + (1 << i - 1)]);
            g[i][j] = std::max(g[i - 1][j], g[i - 1][j + (1 << i - 1)]);
        }
    }
    while (q--) {
        i64 b, y, r;
        cin >> b >> y >> r;
        int o = 0;
        int R = std::upper_bound(x + 1, x + n + 1, y) - x; int L = R - 1;
        for (int tt = 0; tt < 33 && r > 0; tt++) {
            if (!o) {
                int lv = R - 1, rv = n + 1;
                i64 dt = -s[R - 1];
                while (lv + 1 < rv) {
                    int mid = lv + rv >> 1;
                    i64 res = get(R, mid, f);
                    (b + dt >= res ? lv : rv) = mid;
                }
                // cerr << lv << " " << rv << "\n";
                if (rv > n || x[rv] - y > r) {
                    int p = std::upper_bound(x + 1, x + n + 1, y + r) - x - 1;
                    if (p >= R) b += s[p] - s[R - 1];
                    break;
                }
                b += s[rv - 1] - s[R - 1];
                r -= x[rv] - y;
                y = x[rv];
                R = rv;
            } else {
                int lv = 0, rv = L + 1;
                i64 dt = -s_[L + 1];
                while (lv + 1 < rv) {
                    int mid = lv + rv >> 1;
                    i64 res = get(mid, L, g);
                    (b + dt >= res ? rv : lv) = mid;
                }
                if (lv < 1 || y - x[lv] > r) {
                    int p = std::lower_bound(x + 1, x + n + 1, y - r) - x;
                    if (p <= L) b += s_[p] - s_[L + 1];
                    break;
                }
                b += s_[lv + 1] - s_[L + 1];
                r -= y - x[lv];
                y = x[lv];
                L = lv;
            }
            o ^= 1;
        }
        cout << b << " ";
    }
    cout << "\n";
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        solve();
    }
}

/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100
*/