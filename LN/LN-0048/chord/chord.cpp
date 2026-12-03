#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int c, t;
ll a, b;
ll gcd(ll u, ll v) {
    if (!v)
        return u;
    return gcd(v, u % v);
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while (t--) {
        scanf("%lld%lld", &a, &b);
        if (a > b)
            swap(a, b);
        if (b % a == 0) {
            printf("%lld\n", b);
            continue;
        }
        if (b - a == 1) {
            printf("%lld\n", a * b);
            continue;
        }
        ll dd = b - a, ans = LLONG_MAX;
        ll ddd = (dd - a);
        ans = min(ans, (a + ddd) * (b + ddd) / (gcd(a + ddd, b + ddd)));
        if (c <= 9) {
            for (ll x = 0; x <= dd; x++)
                ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
            printf("%lld\n", ans);
            continue;
        }
        if (dd > a) {
            ll l = 1, r = dd;
            while (l + 1 != r) {
                int mid = l + r >> 1;
                // printf("mid : %d, ", mid);
                if (dd / mid > a)
                    l = mid;
                else
                    r = mid;
            }
            dd /= l;
            ll x = dd - a;
            // printf("dd : %lld, x : %lld, ", dd, x);
            ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
        } else {
            ll mul = ceil(1.0 * a / dd);
            dd *= mul;
            ll x = dd - a;
            ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
        }
        printf("%lld\n", ans);
    }
    return 0;
}