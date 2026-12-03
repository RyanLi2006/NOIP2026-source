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
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;cin >> c >> t;
    while (t--) {
        ll a, b;
        scanf("%lld%lld", &a, &b);
        if (b > a)swap(a, b);
        if (a % b == 0) {
            printf("%lld\n", a);continue;
        }
        ll d = a - b;
        ll v = 2e9;
        if (d >= b) {
            for (ll i = 1; i * i <= d; i++) {
                if (d % i == 0) {
                    ll j = d / i;
                    if (i >= b) {
                        v = min(v, i - b);
                    }
                    if (j >= b) {
                        v = min(v, j - b);
                    }
                }
            }
            a += v;b += v;
        }else {
            ll l = 1, r = 1e9, tmp = 0;
            while (l <= r) {
                ll m = (l + r) / 2;
                if (1ll * m * d >= b) {
                    tmp = m;
                    r = m - 1;
                }else {
                    l = m + 1;
                }
            }
            v = 1ll * tmp * d - b;
            a += v;b += v;
        }
        // cout << a << " " << b << endl;
        printf("%lld\n", LCM(a, b));
        // cout << a + v << " " << b + v << endl;
    }
    return 0;
}


/*


min lcm(a+x,b+x) = (a+x)(b+x)/gcd(a+x,b+x)

*/