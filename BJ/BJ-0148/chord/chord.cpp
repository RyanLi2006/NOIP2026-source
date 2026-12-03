#include <bits/stdc++.h>
using namespace std;
#define int long long
int a, b;
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) {
        cin >> a >> b;
        if (a > b) swap(a, b);
        int tmp = b - a;
        int ans = a * b / __gcd(a, b);
        for (int i = 1; i * i <= b - a; i++) {
            if ((b - a) % i) continue;
            int j = (b - a) / i;
            int x = (b - a) / i - a;
            if (x >= 0 && (b + x) % (a + x) == 0) ans = min(ans, b - a + (b - a) / i);
            x = (b - a) / j - a;
            if (x >= 0 && (b + x) % (a + x) == 0) ans = min(ans, b - a + (b - a) / j);
        }
        for (int i = 0; i <= 10000; i++) ans = min(ans, (a + i) * (b + i) / __gcd(a + i, b + i));
        for (int i = 0; i <= 10000; i++) ans = min(ans, (a + (b-a) - i) * (b + (b-a) - i) / __gcd(a + (b-a) - i, b + (b-a) - i));
        cout << ans << '\n';
    }
    return 0;
}