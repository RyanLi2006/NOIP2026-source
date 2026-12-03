#include <bits/stdc++.h>
using namespace std;
#define int long long
int T, a, b;
int lcm(int x, int y) { return x / __gcd(x, y) * y; }
bool prime(int x) {
    if(x < 2) return 0;
    for(int i = 2;i * i <= x;i++) if(x % i == 0) return 0;
    return 1;
}
int solve(int x, int y, int t) {
    int tx = t - x % t, ty = t - y % t;
    tx %= t; ty %= t;
    return lcm(x + tx, y + ty);
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> T >> T;
    while(T--) {
        cin >> a >> b;
        if(a > b) swap(a, b);
        if(b % a == 0) cout << b << '\n';
        else if(b - a == 1) cout << a * b << '\n';
        else if(b <= 10) {
            int ans = 8e18, high = lcm(a, b) - b, t;
            for(int i = 0;i <= high;i++) t = lcm(a + i, b + i), ans = (ans < t ? ans : t);
            cout << ans << '\n';
        }
        else if(prime(b - a)) {
            int t = b - a, ta = t - a % t, tb = t - b % t;
            ta %= t; tb %= t;
            cout << min(lcm(a, b), lcm(a + ta, b + tb)) << '\n';
        }
        else if(b - a <= 10000) {
            int t = b - a, ans = lcm(a, b);
            for(int i = 1;i <= t;i++) ans = min(ans, lcm(a + i, b + i));
            cout << ans << '\n';
        }
        else {
            int t = b - a, ans = lcm(a, b);
            for(int i = 1;i * i <= t;i++) {
                if(t % i != 0) continue;
                ans = min(ans, solve(a, b, i));
                ans = min(ans, solve(a, b, t / i));
            }
            cout << ans << '\n';
        }
    }
    return 0;
}
