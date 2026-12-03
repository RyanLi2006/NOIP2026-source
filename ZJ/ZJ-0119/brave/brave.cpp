#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e+5 + 5;
int ovo, T, n, q;
int a[maxn], b[maxn], pre[maxn], pre2[maxn];
inline void GOGOGO() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
        pre2[i] = max(pre2[i - 1], a[i] - pre[i - 1]);
    }
    for (int i = 1; i <= n; i++) cin >> b[i];
    while (q--) {
        int ans, p, t;
        cin >> ans >> p >> t;
        if (p < b[1]) {
            int l = 1, r = upper_bound(b + 1, b + n + 1, t + p) - b - 1, res = 0;
            while (l <= r) {
                int mid = (l + r) / 2;
                if (ans >= pre2[mid]) {
                    res = mid;
                    l = mid + 1;
                } else r = mid - 1;
            }
            ans += pre[res];
        } else {
            int r = lower_bound(b + 1, b + n + 1, p) - b, l = r - 1, fx = 1;
            while (1) {
                if (fx == 0) {
                    if (l < 1) break;
                    t -= abs(p - b[l]);
                    p = b[l];
                    if (t < 0) break;
                    if (ans >= a[l]) {
                        ans += a[l];
                        l--;
                    } else {
                        fx = 1;
                        t -= abs(p - b[r]);
                        p = b[r];
                        if (t < 0) break;
                        if (ans >= a[r]) {
                            ans += a[r];
                            r++;
                        } else break;
                    }
                } else {
                    if (r > n) break;
                    t -= abs(p - b[r]);
                    p = b[r];
                    if (t < 0) break;
                    if (ans >= a[r]) {
                        ans += a[r];
                        r++;
                    } else {
                        fx = 0;
                        t -= abs(p - b[l]);
                        p = b[l];
                        if (t < 0) break;
                        if (ans >= a[l]) {
                            ans += a[l];
                            l--;
                        } else break;
                    }
                }
            }
        }
        cout << ans << ' ';
    }
    cout << '\n';
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> ovo >> T;
    while (T--) GOGOGO();
    return 0;
}