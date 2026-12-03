#include <iostream>

using namespace std;
using ll = long long;

ll gcd(ll a, ll b) {
    return b == 0 ? a : gcd(b, a % b);
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("force.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, t;
    cin >> c >> t;
    while (t--) {
        ll a, b;
        cin >> a >> b;
        ll lcm = a * b / gcd(a, b);
        ll ans = lcm;
        for (ll i = 1; i <= lcm - max(a, b); i++) {
            ans = min(ans, (a + i) * (b + i) / gcd(a + i, b + i));
        }
        cout << ans << "\n";
    }

    return 0;
}