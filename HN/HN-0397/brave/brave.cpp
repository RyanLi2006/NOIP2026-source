#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int c, t, n, q, a[N], x[N], val[N], s[N], sum[N], mi[N], mx[N], y, r, b, lt, rt;
bool op;
void solve () {
    cin >> n >> q;
    a[0] = a[n + 1] = x[n + 1] = 1000000000000000000;
    x[0] = s[0] = - 1000000000000000000;
    for (int i = 1; i <= n; ++ i) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; ++ i) {
        cin >> x[i];
    }
    if (c >= 15 && c <= 17) {
        for (int i = 1; i <= n; ++ i) {
            val[i] = a[i] - sum[i - 1];
            sum[i] = sum[i - 1] + a[i];
            s[i] = max(s[i - 1], val[i]);
        }
        while (q --) {
            cin >> b >> y >> r;
            int l = 1, r = n, tmp = n + 1, tmp2 = n + 1;
            while (l <= r) {
                int mid = l + r >> 1;
                if (s[mid] > b) {
                    tmp = mid, r = mid - 1;
                } else {
                    l = mid + 1;
                }
            }
            l = 1, r = n;
            while (l <= r) {
                int mid = l + r >> 1;
                if (x[mid] - y > r) {
                    tmp2 = mid, r = mid - 1;
                } else {
                    l = mid + 1;
                }
            }
            -- tmp, -- tmp2;
            tmp = min(tmp, tmp2);
            cout << b + sum[tmp] << ' ';
        }
        cout << '\n';
        return ;
    }
    while (q --) {
        cin >> b >> y >> r;
        op = 1;
        int L = 0, R = n + 1;
        while (L <= R) {
            int mid = L + R >> 1;
            if (x[mid] < y) {
                lt = mid;
                L = mid + 1;
            } else {
                R = mid - 1;
            }
        }
        L = 0, R = n + 1;
        while (L <= R) {
            int mid = L + R >> 1;
            if (x[mid] > y) {
                rt = mid;
                R = mid - 1;
            } else {
                L = mid + 1;
            }
        }
        while (1) {
            if (a[lt] > b && a[rt] > b) {
                break;
            }
            if (op == 1) {
                if (r < x[rt] - y || rt == n + 1) {
                    break;
                } else {
                    r -= (x[rt] - y);
                    y = x[rt];
                    if (a[rt] > b) {
                        op = 0;
                    } else {
                        b += a[rt];
                        ++ rt;
                    }
                }
            } else {
                if (r < y - x[lt] || lt == 0) {
                    break;
                } else {
                    r -= (y - x[lt]);
                    y = x[lt];
                    if (a[lt] > b) {
                        op = 1;
                    } else {
                        b += a[lt];
                        -- lt;
                    }
                }
            }
        }
        cout << b << ' ';
    }
    cout << '\n';
    return ;
}
signed main () {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while (t --) solve();
    return 0;
}
