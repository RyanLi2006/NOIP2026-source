#include <bits/stdc++.h>

using namespace std;

using ll = long long;

ll c, t, a, b;

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    for (cin >> c >> t; t--;) {
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (a == b) {
            cout << a << '\n';
            continue;
        }
        if (b == a + 1 || a == 1) {
            cout << a * b << '\n';
            continue;
        }
        if (a <= 1000 && b <= 1000) {
            ll ans = a / __gcd(a, b) * b, ta = a, tb = b;
            for (ll x = 0; x <= max(ta, tb); x++) {
                a++, b++;
                ans = min(ans, a / __gcd(a, b) * b);
            }
            cout << ans << '\n';
            continue;
        }
        ll dif = b - a;
        vector<ll> v;
        for (ll i = 1; i * i <= dif; i++) {
            if (dif % i == 0) {
                v.emplace_back(i);
                v.emplace_back(dif / i);
            }
        }
        sort(v.begin(), v.end());
        ll ans = a * b / __gcd(a, b), tmp = ans;
        for (int t1 = (a + dif - 1) / dif; t1 <= 500000; t1++) {
            if (t1 * (t1 + 1ll) * dif > tmp) break;
            ans = min(ans, t1 * (t1 + 1ll) * dif);
        }
        for (ll t_1 : v) {
            ll t = t_1 + 1;
            if (a * t > b || t > b - a + 1) {
                break;
            }
            ll tmp = dif / t_1 * t;
            ans = min(ans, tmp);
        }
        cout << ans << '\n';
    }
    return 0;
}
