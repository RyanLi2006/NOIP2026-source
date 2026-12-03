#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const int N = 5e5 + 5;

int c, t, n, q, a[N], x[N];
unordered_map<int, bool> f;

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    for (cin >> c >> t; t--;) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++) {
            cin >> x[i];
        }
        for (ll b, y, r; q--;) {
            f.clear();
            cin >> b >> y >> r;
            if (y > x[n]) {
                cout << b << " \n"[!q];
                continue;
            }
            ll ans = b, del = 1;
            ll pt = lower_bound(x + 1, x + n + 1, y) - x;
            r = r - x[pt] + y + 1;
            while (r > 0 && f.size() != n) {
                if (ans >= a[pt]) {
                    if (!f[pt]) {
                        ans += a[pt];
                        f[pt] = 1;
                    }
                } else {
                    del = -del;
                }
                if (a[pt + del] > ans && a[pt] > ans) {
                    break;
                }
                if (pt + del < 0 || pt + del > n) {
                    break;
                }
                r -= abs(x[pt + del] - x[pt]);
                pt += del;
            }
            cout << ans << " \n"[!q];
        }
    }
    return 0;
}
