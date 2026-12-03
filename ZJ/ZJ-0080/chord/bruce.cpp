#include <bits/stdc++.h>
using namespace std;
#define ll long long


ll LCM(ll a, ll b) {
    ll x = a, y = b;
    while (x && y) {
        if (x >= y)x %= y;
        else y %= x;
    }
    return a * b / (x + y);
}

signed main() {
    // freopen("chord3.in", "r", stdin);
    int c, t;cin >> c >> t;
    while (t--) {
        ll a, b;
        scanf("%lld%lld", &a, &b);
        ll mi = 1e18;
        while (1) {
            mi = min(mi, LCM(a, b));
            a++;b++;
            if (a > mi)break;
        }
        printf("%lld\n", mi);
    }
    return 0;
}