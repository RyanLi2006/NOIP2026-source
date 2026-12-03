#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b, ans;
void solve () {
    cin >> a >> b;
    ans = 1000000000000000000;
    if (a > b) swap(a, b);
    if (a == b) {
        cout << a << '\n';
        return ;
    }
    for (int i = 1; i * i <= b - a; ++ i) {
        if ((b - a) % i == 0) {
            int x = - 1, j = (b - a) / i;
            if (a % i == 0) x = a;
            else {
                x = (a / i + 1) * i;
                if (x > b) x = - 1;
            }
            if (x != - 1) {
                ans = min(ans, x * (b + x - a) / i);
            }
            if (a % j == 0) x = a;
            else {
                x = (a / j + 1) * j;
                if (x > b) x = - 1;
            }
            if (x != - 1) {
                ans = min(ans, x * (b + x - a) / j);
            }
        }
    }
    cout << ans << '\n';
    return ;
}
signed main () {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while (t --) solve();
    return 0;
}
