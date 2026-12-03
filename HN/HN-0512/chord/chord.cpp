#include <bits/stdc++.h>
#define ll long long
#define int ll
using namespace std;
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(0);cout.tie(0);
    ios::sync_with_stdio(0);
    int c, T;
    cin >> c >> T;
    auto solve = [&](){
        ll a, b;
        cin >> a >> b;
        if (a > b)swap(a, b);
        ll tmp = b - a;
        ll ans = a * b;
        ans = min(ans, 1ll * (a) * (b) / __gcd(a, b));
        for (int i = 1;i <= sqrt(tmp);i++) {
            if (tmp % i != 0)continue;
            ll now = tmp / i;
            ll x = ((a + now - 1) / now) * now - a;
            ans = min(ans, 1ll * (a + x) * (b + x) / __gcd(a + x, b + x));
            now = i;
            x = ((a + now - 1) / now) * now - a;
            ans = min(ans, 1ll * (a + x) * (b + x) / __gcd(a + x, b + x));
        }
        cout << ans << '\n';
    };
    while(T--){
        solve();
    }
    return 0;
}