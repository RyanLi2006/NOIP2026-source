#include <bits/stdc++.h>

using namespace std;

using ll = long long;

ll ask(ll g, ll a, ll b) {
    ll x = (g - a % g) % g;
    return (a + x) * (b + x) / g;
}

void solve() {
    ll a, b;
    scanf("%lld%lld", &a, &b);
    if (a == b) printf("%lld\n", a);
    else {
        ll x = abs(a - b), ans = LONG_LONG_MAX;
        for (ll i = 1; i * i <= x; i++)
            if (x % i == 0) {
                ans = min(ans, ask(i, a, b));
                ans = min(ans, ask(x / i, a, b));
            }
        printf("%lld\n", ans);
    }
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    while (t--) solve();
    return 0;
}