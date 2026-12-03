#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll c, T, a, b;

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0);
    cin >> c >> T;
    while(T--) {
        cin >> a >> b;
        ll x = abs(a - b);
        vector <ll> fac;
        for(ll i = 1; i * i <= x; i++) {
            if(x % i) continue;
            fac.push_back(i);
            if(i * i < x) fac.push_back(x / i);
        }
        ll ans = 2e18;
        for(ll g : fac) {
            ll x = (a % g == 0 ? 0 : g - a % g);
            ans = min(ans, (a + x) * (b + x) / g);
        }
        if(a == b) ans = a;
        cout << ans << '\n';
    }
    return 0;
}
