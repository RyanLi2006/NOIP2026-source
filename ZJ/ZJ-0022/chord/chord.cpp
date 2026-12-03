#include <bits/stdc++.h>
using ll = long long;

ll gd(ll x, ll y) {
    if (y == 0) return x;
    return gd(y, x % y);
}

void solve() {
    ll a, b; scanf("%lld%lld", &a, &b);
    if (a == b) { printf("%lld\n", a); return; }
    if (a > b) std::swap(a, b);

    ll c = b - a, ans = a * b / gd(a, b);
    for (ll i = 1; i * i <= c; ++i) {
        if (c % i != 0) continue;
        auto process = [&](int t) -> void {
            ll x = ((a + t - 1) / t) * t, y = ((b + t - 1) / t) * t;
            ans = std::min(ans, x * y / t);
        };
        process(i); process(c / i);
    }
    printf("%lld\n", ans);
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int T; scanf("%*d%d", &T);
    while (T--) solve();
    return 0;
}
