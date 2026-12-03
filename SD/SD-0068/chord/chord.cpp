#include <bits/stdc++.h>
using namespace std;

#define int long long

int exgcd(int a, int b, int&x, int &y) {
    if (b == 0) {
        x = 1, y = 0;
        return a;
    }
    // int _x, _y;  
    int t = exgcd(b, a % b, y, x);
    y -= (a / b) * x;
    return t;
}

void solve() {
    int a, b; cin >> a >> b;
    if (a < b) swap(a, b);
    if (a == b) {
        cout << a << '\n';
        return ;
    }
    int tmp = a - b;
    int ans = 1e18;
    for (int i = 1;i * i <= tmp;i++) {
        if (tmp % i == 0) {
            int d = i, k1_k2 = tmp / i; // d = i, k1 - k2 = tmp / i
            int x, y;
            // cout << d << " " << k1_k2 << ":\n";
            int g = exgcd(d, 1, x, y); // dk2 - x = b
            if (b % g == 0) {
                // cout << x << " " << y << "\n";
                x *= b;
                y *= b;
                if (x * d < b) {
                    int t = (b - 1) / d + 1 - x;
                    // cout << "t:" << t << '\n';
                    x += t;
                    y -= d * t;
                }
                y = -y;
                // cout << x << " " << y << "\n";
                // cout << "lcm:" << (a + y) / d * (b + y) << "\n";
                ans = min(ans, (a + y) / d * (b + y));
            }
            if (tmp != i * i) {
                int d = tmp / i, k1_k2 = i; // d = i, k1 - k2 = tmp / i
                int x, y;
                int g = exgcd(d, 1, x, y);
                // cout << d << " " << k1_k2 << ":\n";
                if (b % g == 0) {
                // cout << x << " " << y << "\n";
                    x *= b;
                    y *= b;
                    if (x * d < b) {
                    int t = (b - 1) / d + 1 - x;
                        x += t;
                        y -= d * t;
                    }
                    y = -y;
                    // cout << x << " " << y << '\n';
                    // cout << "lcm:" << (a + y) / d * (b + y) << "\n";
                    ans = min(ans, (a + y) / d * (b + y));
                }
            }
        }
    }
    cout << ans << '\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    // int a, b, x, y; cin >> a >> b;
    // int g = exgcd(a, b, x, y);
    // cout << x << " " << y << "\n";

    int c, T; cin >> c >> T;
    while (T--) {
        solve();
    }
    return 0;
}
