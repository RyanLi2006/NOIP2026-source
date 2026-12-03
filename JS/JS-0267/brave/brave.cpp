#include <bits/stdc++.h>

using namespace std;

typedef long long LL;
const int N = 500010;

int c, T;
int n, q;
int a[N], x[N];
LL suff[N], pre[N];
LL ans[N];
struct query
{
    int y;
    LL b, r, id;
    bool operator <(const query &x) const{
        return b < x.b;
    }
}Q[N];

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    scanf("%d%d", &c, &T);
    while (T -- )
    {
        scanf("%d%d", &n, &q);
        for (int i = 1; i <= n; i ++ ) scanf("%d", &a[i]);
        for (int i = 1; i <= n; i ++ ) scanf("%d", &x[i]);
        for (int i = 0; i <= n + 2; i ++ ) pre[i] = suff[i] = 0;
        for (int i = 1; i <= n; i ++ ) pre[i] = pre[i - 1] + a[i];
        for (int i = n; i; i -- ) suff[i] = suff[i + 1] + a[i];

        for (int i = 1; i <= q; i ++ )
        {
            int y;
            LL b, r;
            scanf("%lld%d%lld", &b, &y, &r);
            if (c <= 9 || c >= 10 && c <= 12)
            {
                int R = upper_bound(x + 1, x + n + 1, y) - x, L = R - 1, dir = 1, f = 0;
                while (f < 2)
                {
                    if (c >= 10 && c <= 12 && b >= 30)
                    {
                        if (dir)
                        {
                            int RR = upper_bound(x + 1, x + n + 1, y + r) - x;
                            b += suff[R] - suff[RR];
                        }
                        else
                        {
                            int LL = lower_bound(x + 1, x + n + 1, y - r) - x - 1;
                            b += pre[L] - pre[LL];
                        }
                        break;
                    }
                    if (dir && R > n || !dir && !L) break;
                    if (dir)
                    {
                        if (r < x[R] - y) break;
                        r -= x[R] - y;
                        y = x[R];
                        if (b >= a[R]) b += a[R ++ ], f = 0;
                        else dir ^= 1, f ++ ;
                    }
                    else
                    {
                        if (r < y - x[L]) break;
                        r -= y - x[L];
                        y = x[L];
                        if (b >= a[L]) b += a[L -- ], f = 0;
                        else dir ^= 1, f ++ ;
                    }
                }
                printf("%lld ", b);
            }
            else Q[i] = {y, b, r, i};
        }
        if (c >= 15)
        {
            sort(Q + 1, Q + q + 1);
            int R = 1;
            for (int i = 1; i <= q; i ++ )
            {
                while (R <= n && pre[R - 1] + Q[i].b >= a[R]) R ++ ;
                int pos = upper_bound(x + 1, x + n + 1, Q[i].y + Q[i].r) - x - 1;
                ans[Q[i].id] = Q[i].b + pre[min(R - 1, pos)];
            }
            for (int i = 1; i <= q; i ++ ) printf("%lld ", ans[i]);
        }
        printf("\n");
    }

    return 0;
}
