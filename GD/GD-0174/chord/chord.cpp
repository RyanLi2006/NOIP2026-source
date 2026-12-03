#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t; cin >> c >> t;
    while(t--) {
        int a, b; cin >> a >> b;
        if(a > b) swap(a, b);

        int d = abs(a - b);

        if(d == 0) {
            cout << a << '\n';
            continue;
        }

        int x = d;
        long long t = 1ll * (a + d - 1) / d;
        long long ans = min(t * (t + 1) * d, 1ll * a / __gcd(a, b) * b);
        for(int i = 2; 1ll * i * i <= x; i++) {
            while(x % i == 0) {
                x /= i;
                t = 1ll * (a + x - 1) / x * x;
                ans = min(ans, t / x * (t + d));
            }
        }

        cout << ans << '\n';
    }
}