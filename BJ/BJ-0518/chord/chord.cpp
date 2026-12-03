#include <bits/stdc++.h>

typedef long long ll;

ll calc(ll a, ll b, ll gcd) {
    ll x = (gcd - a % gcd) % gcd;
    a += x;
    b += x;
    return a * b / gcd;
}

void solve() {
    ll a, b;
    std::cin >> a >> b;

    if (a == b) {
        std::cout << a << '\n';
        return;
    }

    ll x = llabs(a - b);
    ll ans = LLONG_MAX;

    for (ll i = 1; i * i <= x; i++) {
        if (x % i == 0) {
            ans = std::min({ans, calc(a, b, i), calc(a, b, x / i)});
        }
    }

    std::cout << ans << '\n';
}

FILE *IG;

int main() {
    IG = freopen("chord.in", "r", stdin);
    IG = freopen("chord.out", "w", stdout);
    
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int c, t;
    std::cin >> c >> t;

    while (t--) {
        solve();
    }

    return 0;
}