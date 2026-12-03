#include <bits/stdc++.h>
#define ll long long
void solve() {
    ll a, b; std::cin >> a >> b;
    ll ans = a * b / std::__gcd(a, b);
    ll d = llabs(a - b);
    if (d == 0) {
        std::cout << ans << "\n";
        return ;
    }
    for (int i = 1; i * i <= d; ++i) {
        if (d % i == 0) {
            ll x = (i - a % i) % i;
            ans = std::min(ans, (a + x) * (b + x) / std::__gcd(a + x, b + x));
            x = (d / i - a % (d / i)) % (d / i);
            ans = std::min(ans, (a + x) * (b + x) / std::__gcd(a + x, b + x));
        }
    }
    std::cout << ans << "\n";
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    std::cin.tie(0)->sync_with_stdio(0);
    int c, t; std::cin >> c >> t;
    while (t--) solve();
}
