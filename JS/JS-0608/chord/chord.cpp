#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

int c, t;
ll a, b;

ll gcd (ll a, ll b) {
    if (!b) {
        return a;
    }
    return gcd(b, a % b);
}

ll lcm (ll a, ll b) {
    return a * b / gcd(a, b);
}

int main (){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--) {
        scanf("%lld%lld", &a, &b);
        ll d = abs(a - b);
        if (d == 0) {
            printf("%lld\n", a);
            continue;
        }
        ll ans = lcm(a, b);
        for (ll x = 1; x * x <= d; x++) if (d % x == 0) {
            // x
            ll bb = (b + x - 1) / x * x;
            ll dt = bb - b;
            ll aa = a + dt;
            ans = min(ans, aa * bb / x);
            // d / x
            bb = (b + (d / x) - 1) / (d / x) * (d / x);
            dt = bb - b;
            aa = a + dt;
            ans = min(ans, aa * bb / (d / x));
        }
        printf("%lld\n", ans);
    }
}
