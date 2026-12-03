#include <bits/stdc++.h>
#define val(a, b) ((a) / gcd(a, b) * (b))
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
ll a, b;
ll gcd(ll x, ll y) {
    if (x < y) swap(x, y);
    if (y == 0) return x;
    else return gcd(y, x % y);
}
void solve(int c) {
    cin >> a >> b;
    if (a > b) swap(a, b);
    ll k = b - a;
    if (k == 0) cout << a << '\n';
    else {
        ll ans = 1e18;
        for (ll i = 1; i * i <= k; ++i) {
            if (k % i == 0) {
                ll x1 = i - (a % i), x2 = (k / i) - (a % (k / i)), v1 = val(a + x1, b + x2), v2 = val(a + x2, b + x2);
                if (a % i == 0) v1 = min(v1, val(a, b));
                if (a % (k / i) == 0) v2 = min(v2, val(a, b));
                ans = min(ans, min(v1, v2));
            }
        }
        cout << ans << '\n';
    }
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t; cin >> c >> t;
    while (t--) solve(c);
    return 0;
}
// 9:07 100
// O(t * sqrt(k) * log(a)) = 100 * 1000 * 30 = 3e6
