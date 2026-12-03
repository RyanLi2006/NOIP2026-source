#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;
using ll = long long;

vector<ll> divs;

ll gcd(ll a, ll b) {
    return b == 0 ? a : gcd(b, a % b);
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int c, t;
    cin >> c >> t;
    while (t--) {
        divs.clear();

        ll a, b;
        cin >> a >> b;
        if (a > b) swap(a, b);

        if (a == b) {
            cout << a << "\n";
            continue;
        }

        ll d = b - a;
        ll ans = a * b / gcd(a, b);

        if (a <= d) {
            for (ll i = 1; i * i <= d; i++) {
                if (d % i == 0) {
                    divs.push_back(i);
                    divs.push_back(d / i);
                }
            }

            sort(divs.begin(), divs.end());

            auto it = lower_bound(divs.begin(), divs.end(), a);
            if (it != divs.end()) {
                ans = min(ans, b + *it - a);
            }
        } else {
            ll res = (b + d - 1) / d * d;
            ans = min(ans, (a + res - b) * res / d);
        }

        cout << ans << "\n";
    }

    return 0;
}