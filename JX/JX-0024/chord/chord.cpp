#include <iostream>
using namespace std;

#define int long long
int T, a, b, c, ans;

int gcd(int x, int y) { return !y ? x : gcd(y, x % y); }

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    for (cin >> T >> T; T --; ) {
        cin >> a >> b;
        if (a > b) swap(a, b);
        c = b - a;
        ans = a * b / gcd(a, b);
        for (int g = 1; g * g <= c; g ++) {
            if (c % g) continue;
            for (int t = 0; t <= 1; t ++, g = c / g) {
                int x = (g - a % g) % g;
                ans = min(ans, (a + x) / g * (b + x));
            }
        } cout << ans << '\n';
    } return 0;
}
