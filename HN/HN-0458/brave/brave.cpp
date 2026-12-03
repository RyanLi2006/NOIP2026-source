#include <bits/stdc++.h>
using namespace std;

typedef long long llong;
const int N = 500005;
int c, t, n, q, x[N];
llong a[N];

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while (t--) {
        scanf("%d%d", &n, &q);
        for (int i = 1; i <= n; i++)
            scanf("%lld", &a[i]);
        for (int i = 1; i <= n; i++)
            scanf("%d", &x[i]);
        while (q--) {
            llong b, r;
            int y;
            scanf("%lld%d%lld", &b, &y, &r);
            int p2 = lower_bound(x + 1, x + n + 1, y) - x, p1 = p2 - 1;
            llong tot = 0;
            int d = 2, tl = 0;
            while (tot <= r) {
                if (tl >= 2)
                    break;
                if (d == 2) {
                    if (p2 > n)
                        break;
                    tot += x[p2] - y;
                    y = x[p2];
                    if (tot > r)
                        break;
                    if (a[p2] <= b) {
                        b += a[p2];
                        p2++;
                        tl = 0;
                    }
                    else {
                        d = 3 - d;
                        tl++;
                    }
                }
                else {
                    if (p1 < 1)
                        break;
                    tot += y - x[p1];
                    y = x[p1];
                    if (tot > r)
                        break;
                    if (a[p1] <= b) {
                        b += a[p1];
                        p1--;
                        tl = 0;
                    }
                    else {
                        d = 3 - d;
                        tl++;
                    }
                }
            }
            printf("%lld ", b);
        }
        printf("\n");
    }
    return 0;
}
