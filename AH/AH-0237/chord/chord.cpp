#include <bits/stdc++.h>
#define ll unsigned long long
using namespace std;
ll c, t, a, b;
inline ll solve(ll d) {
    ll x = d - a % d;
    if (!(a % d))
        x = 0;
    return (a + x) / d * (b + x);
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%lld %lld", &c, &t);
    while (t--) {
        scanf("%lld %lld", &a, &b);
        if (a < b)
            swap(a, b);
        ll p = a - b;
        if (!p) {
            printf("%lld\n", a);
            continue;
        }
        ll ans = 3e18;
        for (ll d = 1; d*d <= p; d++)
            if (!(p % d))
                ans = min(ans, min(solve(d), solve(p/d)));
        printf("%lld\n", ans);
    }
    return 0;
}