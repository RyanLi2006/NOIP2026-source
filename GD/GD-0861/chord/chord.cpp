#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 2e18;

ll gcd(ll a, ll b) {
    if (a % b == 0) return b;
    return gcd(b, a % b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    while (t--) {
        ll a, b, res = INF;
        cin >> a >> b;

        if (c < 16) {
            for (int x = 0; x <= abs(a - b); x++) {
                res = min(res, (x + a) / gcd(x + a, x + b) * (x + b));
            }
        } else if (c < 19) {
            res = 2 * abs(a - b);
        } else {
            if (gcd(a, b) == max(a, b)) res = max(a, b);
            for (int x = 0; gcd(a, b) != max(a, b) && x <= min(abs(a - b), min(a, b) / gcd(a, b)); x++) {
                res = min(res, (x + a) / gcd(x + a, x + b) * (x + b));
            }
        }
        
        cout << res << '\n';
    }
}