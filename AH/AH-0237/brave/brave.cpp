#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c, t, n, q;
ll a[500005], x[500005];
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%lld %lld", &c, &t);
    while (t--) {
        scanf("%lld %lld", &n, &q);
        for (ll i = 1; i <= n; i++)
            scanf("%lld", &a[i]);
        for (ll i = 1; i <= n; i++)
            scanf("%lld", &x[i]);
        for (ll i = 1; i <= q; i++) {
            ll b, y, r;
            scanf("%lld %lld %lld", &b, &y, &r);
            ll p = upper_bound(x, x+n, y) - x;
            if (!p)
                p = 1;
            bool c = 1, t = 0;
            ll L = p - 1, R = p;
            if (y > x[n] || x[p] - y > r) {
                printf("%lld", b);
                if (i != q)
                    printf(" ");
                continue;
            }
            r -= x[p] - y;
            while (p && p <= n) {
                if (b >= a[p]) {
                    t = 0;
                    b += a[p];
                    if (c)
                        p++;
                    if (x[p] - x[p-1] > r)
                        break;
                    r -= x[p] - x[p-1];
                    if (!c)
                        p--;
                    if (c)
                        R++;
                    else
                        L++;
                }
                else {
                    if (t)
                        break;
                    if (x[R] - x[L] > r)
                        break;
                    r -= x[R] - x[L];
                    if (c)
                        p = L;
                    else
                        p = R;
                    c ^= 1;
                    t = 1;
                }
            }
            printf("%lld", b);
            if (i != q)
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}