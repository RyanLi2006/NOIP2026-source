#include <bits/stdc++.h>
using namespace std;
int c, t;

void solve() {
    int n, q;
    cin >> n >> q;
    int a[500005] = {}, x[500005] = {};
    bool dir = 1;               //1 + 0 -
    bool ifwin = true;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> x[i];
    for (int i = 1; i <= q; i++) {
        dir = 1;
        ifwin = true;
        bool flag[500005] = {};
        long long b, y, r;
        cin >> b >> y >> r;
        int pos = lower_bound(x + 1, x + 1 + n, y) - x;
        while (r > 0) {
            if (dir) {
                if (ifwin) {
                    while (flag[pos] && pos <= n) pos++;
                }
                else {
                    pos++;
                    while (flag[pos] && pos <= n) pos++;
                }
                if (pos > n || pos < 1) break;
                if (r - abs(x[pos] - y) >= 0) {            //abs(x[pos] - y) -> time
                    if (b >= a[pos]) {
                        b += a[pos];
                        r -= abs(x[pos] - y);
                        y = x[pos];
                        flag[pos] = true;
                        ifwin = true;
                    }
                    else {
                        dir = 0;
                        r -= abs(x[pos] - y);
                        y = x[pos];
                        ifwin = false;
                    }
                }
                else break;
            }
            else {
                if (ifwin) {
                    while (flag[pos] && pos >= 1) pos--;
                }
                else {
                    pos--;
                    while (flag[pos] && pos >= 1) pos--;
                }
                if (pos > n || pos < 1) break;
                if (r - abs(x[pos] - y) >= 0) {            //abs(x[pos] - y) -> time
                    if (b >= a[pos]) {
                        b += a[pos];
                        r -= abs(x[pos] - y);
                        y = x[pos];
                        flag[pos] = true;
                        ifwin = true;
                    }
                    else {
                        dir = 0;
                        r -= abs(x[pos] - y);
                        y = x[pos];
                        ifwin = false;
                    }
                }
                else break;
            }
        }
        cout << b << " ";
    }
    cout << "\n";
    return;
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    for (int i = 1; i <= t; i++) {
        solve();
    }
}
