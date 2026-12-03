#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll g(ll x, ll y) {
    if (y == 0) { return x; }
    else { return g(y, x % y); }
}

ll c, T;
ll a, b;
void Work() {
    scanf("%lld%lld", &a, &b);
    if (a == b) { printf("%lld\n", a); return; }
    if (a < b) { swap(a, b); }
    ll d = a - b, ans = 1e18;
    for (ll i = 1; i * i <= d; ++i) {
        if (d % i == 0) {
            ll x = ((a - 1) / i + 1) * i - a;
            ans = min(ans, (a + x) / g(a + x, b + x) * (b + x));
            x = ((a - 1) / (d / i) + 1) * (d / i) - a;
            ans = min(ans, (a + x) / g(a + x, b + x) * (b + x));
        }
    }
    printf("%lld\n", ans);
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%lld%lld", &c, &T);
    while (T--) { Work(); }
    return 0;
}
