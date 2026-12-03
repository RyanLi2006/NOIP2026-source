#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, n, q, a[500005], x[500005];
int pas[500005], ss[500005];
int nxt[500005], lst[500005];
bool bl[500005];
signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%lld %lld", &c, &t);
    while (t--)
    {
        scanf("%lld %lld", &n, &q);
        for (int i = 1; i <= n; i++)
        {
            scanf("%lld", a + i);
        }
        for (int i = 1; i <= n; i++)
        {
            scanf("%lld", x + i);
        }
        if (c > 9)
        {
            int su = 0;
            for (int i = 1; i <= n; i++)
            {
                pas[i] = a[i] - su;
                if (pas[i] < pas[i - 1])
                    pas[i] = pas[i - 1];
                su += a[i];
                ss[i] = su;
            }
            int b, y, r;
            while (q--)
            {
                scanf("%lld %lld %lld", &b, &y, &r);
                int ps = upper_bound(pas + 1, pas + n + 1, b) - pas - 1;
                int ptr = y + r;
                int pp = upper_bound(x + 1, x + n + 1, ptr) - x - 1;
                printf("%lld ", ss[min(pp, ps)] + b);
            }
            putchar('\n');
            continue;
        }
        int b, y, r;
        while (q--)
        {
            scanf("%lld %lld %lld", &b, &y, &r);
            for (int i = 1; i <= n; i++)
            {
                nxt[i] = i + 1;
                lst[i] = i - 1;
                bl[i] = 0;
            }
            int face = 1;
            int cur = lower_bound(x + 1, x + n + 1, y) - x;
            while (r >= 0 && cur <= n && cur >= 1)
            {
                int dis = abs(y - x[cur]);
                if (dis > r)
                    break;
                r -= dis;
                if (b >= a[cur])
                {
                    y = x[cur];
                    b += a[cur];
                    nxt[lst[cur]] = nxt[cur];
                    lst[nxt[cur]] = lst[cur];
                    if (face == 1)
                        cur = nxt[cur];
                    else
                        cur = lst[cur];
                    continue;
                }
                else
                {
                    if (bl[cur])
                        break;
                    bl[cur] = 1;
                    face = -face;
                    y = x[cur];
                    if (face == 1)
                        cur = nxt[cur];
                    else
                        cur = lst[cur];
                }
            }
            printf("%lld ", b);
        }
        putchar('\n');
    }
    return 0;
}
// NQ + C