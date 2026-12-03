#include <iostream>
#include <cstdlib>
#include <cmath>
#include <climits>
#include <algorithm>

typedef long long ll;
typedef unsigned long long ull;

constexpr int sV = 1e5 + 5;

int sum = 0, fac[sV];

inline void fact(ll x) {
    for(ll i = 1; i * i <= x; ++i) {
        if(x % i == 0) {
            if(i == x / i) fac[++sum] = i;
            else fac[++sum] = i, fac[++sum] = x / i;
        }
    }
}

inline void solve() {
    ll a, b; std::cin >> a >> b;
    if(a == b) return std::cout << a << '\n', void();
    if(a < b) std::swap(a, b); fact(a - b);

    ll ans = LLONG_MAX;
    for(int i = 1; i <= sum; ++i) {
        ll k = (ll)std::ceil(b * 1. / fac[i]);
        ans = std::min(ans, fac[i] * k * k + (a - b) * k);
    }
    std::cout << ans << '\n';
    sum = 0;
}

int main() {
    std::freopen("chord.in", "r", stdin);
    std::freopen("chord.out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(0);

    int c, t; std::cin >> c >> t;
    while(t--) solve();

    return 0;
}
