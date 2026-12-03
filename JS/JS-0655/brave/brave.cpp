#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t;
int n, q;
int a[1000010];
int x[1000010];
inline void solve_baoli () {
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        cin >> x[i];
    while (q--) {
        int b, y, r;
        cin >> b >> y >> r;
        int L = 0, R = n + 1;
        while (L + 1 != R) {
            int mid = (L + R) / 2;
            if (x[mid] < y)
                L = mid;
            else
                R = mid;
        }
        int d = 1;
        int tme = 0;
        int s = 0;
        while (true) {
            if (d == 1) {
                if (R > n)
                    break;
                int time = x[R] - y;
                tme += time;
                if (tme > r)
                    break;
                y = x[R];
                if (b >= a[R]) {
                    b += a[R];
                    R++;
                    s = 0;
                }
                else {
                    if (s == 1)
                        break;
                    s++;
                    d = 0;
                }
            }
            else {
                if (L < 1)
                    break;
                int time = y - x[L];
                tme += time;
                if (tme > r)
                    break;
                y = x[L];
                if (b >= a[L]) {
                    b += a[L];
                    L--;
                    s = 0;
                }
                else {
                    if (s == 1)
                        break;
                    s++;
                    d = 1;
                }
            }
        }
        cout << b << ' ';
    }
    cout << '\n';
}
signed main () {
    ios::sync_with_stdio (false);
    cin.tie (0);
    cout.tie (0);
    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);
    cin >> c >> t;
    while (t--)
        solve_baoli ();
    return 0;
}
