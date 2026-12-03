#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int c, t;
ll a, b;

int main() {
    freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);

    cin.tie(0), cout.tie(0);

    cin >> c >> t;

    while (t--) {
        cin >> a >> b;
        if (a > b) swap(a, b);
        ll t = b - a;
        if (t == 0) {
            cout << a << '\n';
            continue;
        }
        if (t >= a) {
            vector <ll> vec;
            ll ans = LLONG_MAX;
            for (ll x = 1; x * x <= t; ++x)
                if (t % x == 0) vec.emplace_back(x), vec.emplace_back(t / x);
            for (const ll &x : vec) if (x >= a) ans = min(ans, x * (x + t) / __gcd(x, x + t));
            cout << ans << '\n';
        }
        else {
            if (a % t == 0) {
                cout << a * (a + t) / __gcd(a, a + t) << '\n';
                continue;
            }
            ll num = a / t + 1, x = num * t;
            cout << x * (x + t) / __gcd(x, x + t) << '\n';
        }
    }

    return 0;
}