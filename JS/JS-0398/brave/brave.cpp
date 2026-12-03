#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 5e5 + 10;

int n, q;
int a[N], x[N];
bool k[N];
int nx[N], pr[N];

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, t;
    scanf("%lld%lld", &c, &t);

    if (c == 18 || c == 19)
    {
        for (int tt = 1; tt <= t; tt++)
        {
            scanf("%lld%lld", &n, &q);
            for (int i = 1; i <= n; i++)
            {
                scanf("%lld", &a[i]);
                nx[i] = i+1, pr[i] = i-1;
                k[i] = true;
            }
            for (int i = 1; i <= n; i++)
                scanf("%lld", &x[i]);
            for (int j = 1; j <= q; j++)
            {
                int b, y, r;
                scanf("%lld%lld%lld", &b, &y, &r);
                for (int i = 1; i <= n; i++)
                {
                    nx[i] = i+1, pr[i] = i-1;
                    k[i] = true;
                }

                if (y > x[n])
                {
                    printf("%lld%c", b, (j == q) ? '\n' : ' ');
                    continue;
                }

                int p0;
                if (j == 1)
                    p0 = lower_bound(x+1, x+n+1, y) - x;
                
                int p = p0;
                int turn = 1;
                if (x[p] != y)
                {
                    if (y + r < x[p])
                    {
                        printf("%lld%c", b, (j == q) ? '\n' : ' ');
                        continue;
                    }
                    else
                    {
                        r -= (x[p] - y);
                        y = x[p];
                    }
                }

                while (r >= 0)
                {
                    if (a[p] <= b)
                    {
                        k[p] = false;
                        b += a[p];
                        nx[pr[p]] = nx[p];
                        pr[nx[p]] = pr[p];
                    }
                    else
                    {
                        if (turn == 1)
                        {
                            if (a[pr[p]] > b)
                            {
                                printf("%lld%c", b, (j == q) ? '\n' : ' ');
                                break;
                            }
                        }
                        else
                        {
                            if (a[nx[p]] > b)
                            {
                                printf("%lld%c", b, (j == q) ? '\n' : ' ');
                                break;
                            }
                        }
                        turn = -turn;
                    }

                    if (turn == 1)
                    {
                        if (nx[p] == n+1 || y + r < x[nx[p]])
                        {
                            printf("%lld%c", b, (j == q) ? '\n' : ' ');
                            break;
                        }
                        else
                        {
                            r -= (x[nx[p]] - x[p]);
                            p = nx[p];
                            y = x[p];
                        }
                    }
                    else
                    {
                        if (pr[p] == 0 || y - r > x[pr[p]])
                        {
                            printf("%lld%c", b, (j == q) ? '\n' : ' ');
                            break;
                        }
                        else
                        {
                            r -= (x[p] - x[pr[p]]);
                            p = pr[p];
                            y = x[p];
                        }
                    }
                }
            }
        }
        return 0;
    }

    for (int tt = 1; tt <= t; tt++)
    {
        scanf("%lld%lld", &n, &q);
        for (int i = 1; i <= n; i++)
        {
            scanf("%lld", &a[i]);
            nx[i] = i+1, pr[i] = i-1;
            k[i] = true;
        }
        for (int i = 1; i <= n; i++)
            scanf("%lld", &x[i]);
        for (int j = 1; j <= q; j++)
        {
            int b, y, r;
            scanf("%lld%lld%lld", &b, &y, &r);
            for (int i = 1; i <= n; i++)
            {
                nx[i] = i+1, pr[i] = i-1;
                k[i] = true;
            }

            if (y > x[n])
            {
                printf("%lld%c", b, (j == q) ? '\n' : ' ');
                continue;
            }

            int p = lower_bound(x+1, x+n+1, y) - x;
            int turn = 1;
            if (x[p] != y)
            {
                if (y + r < x[p])
                {
                    printf("%lld%c", b, (j == q) ? '\n' : ' ');
                    continue;
                }
                else
                {
                    r -= (x[p] - y);
                    y = x[p];
                }
            }

            while (r >= 0)
            {
                if (a[p] <= b)
                {
                    k[p] = false;
                    b += a[p];
                    nx[pr[p]] = nx[p];
                    pr[nx[p]] = pr[p];
                }
                else
                {
                    if (turn == 1)
                    {
                        if (a[pr[p]] > b)
                        {
                            printf("%lld%c", b, (j == q) ? '\n' : ' ');
                            break;
                        }
                    }
                    else
                    {
                        if (a[nx[p]] > b)
                        {
                            printf("%lld%c", b, (j == q) ? '\n' : ' ');
                            break;
                        }
                    }
                    turn = -turn;
                }

                if (turn == 1)
                {
                    if (nx[p] == n+1 || y + r < x[nx[p]])
                    {
                        printf("%lld%c", b, (j == q) ? '\n' : ' ');
                        break;
                    }
                    else
                    {
                        r -= (x[nx[p]] - x[p]);
                        p = nx[p];
                        y = x[p];
                    }
                }
                else
                {
                    if (pr[p] == 0 || y - r > x[pr[p]])
                    {
                        printf("%lld%c", b, (j == q) ? '\n' : ' ');
                        break;
                    }
                    else
                    {
                        r -= (x[p] - x[pr[p]]);
                        p = pr[p];
                        y = x[p];
                    }
                }
            }
        }
    }

    return 0;
}