#include <bits/stdc++.h>
#define ll long long
using namespace std;

int c, t, n, q;
ll a[500005], x[500005];

void solve () {
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; ++i) {
        cin >> x[i];
        x[i] += 1000000000;
    }
    for (int i = 1; i <= q; ++i) {
        ll b, y, r;
        cin >> b >> y >> r;
        y += 1000000000;
        ll t = 0, lpos, rpos;
        int L = 1, R = n;
        while (L <= R) {
            int mid = (L + R) >> 1;
            if (x[mid] < y) {
                L = mid + 1;
            } else {
                rpos = mid;
                lpos = mid - 1;
                R = mid - 1;
            }
        }
        if (y > x[n]) {
            cout << b << " ";
            continue;
        }
        int f = 1;
        while (1) {
            if (a[lpos] > b && a[rpos] > b) {
                break;
            }
            if (f == 1) {
                if (rpos > n) {
                    break;
                }
                if (x[rpos] - y + t <= r) {
                    if (a[rpos] <= b) {
                        b += a[rpos];
                        t += x[rpos] - y;
                        y = x[rpos];
                        rpos++;
                    } else {
                        t += x[rpos] - y;
                        y = x[rpos];
                        f *= -1;
                    }
                } else {
                    break;
                }
            } else {
                if (lpos < 1) {
                    break;
                }
                if (y - x[lpos] + t <= r) {
                    if (a[lpos] <= b) {
                        b += a[lpos];
                        t += y - x[lpos];
                        y = x[lpos];
                        lpos--;
                    } else {
                        t += y - x[lpos];
                        y = x[lpos];
                        f *= -1;
                    }
                } else {
                    break;
                }
            }
        }
        cout << b << " ";
    }
    cout << "\n";
}

int main () {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> c >> t;
    while (t--) {
        solve();
    }
    return 0;
}
