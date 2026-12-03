#include <iostream>
#include <algorithm>
#include <cstdio>
#define int long long
using namespace std;
int c, t, a, b;
int lcm(int a, int b) { return a * b / __gcd(a, b); }
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (a == b) {
            cout << a << '\n';
            continue;
        }
        if (b % a == 0) {
            cout << b << '\n';
            continue;
        }
        int d = b - a, ans = 1e18;
        if (a < d) {
            int t = d;
            for (int x = 2; x * x <= t; x++) {
                if (t % x == 0) {
                    if (x >= a) ans = min(ans, lcm(x, x + d));
                    if (t / x >= a) ans = min(ans, lcm(t / x, t / x + d));
                    while (t % x == 0) t /= x;
                }
            }
            if (t != 1 && t >= a) ans = min(ans, lcm(t, t + d));
        }
        int nxt = (a + d - 1) / d * d;
        ans = min(ans, lcm(nxt, nxt + d));
        cout << ans << '\n';
    }
    return 0;
}