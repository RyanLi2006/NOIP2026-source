#include<bits/stdc++.h>
using namespace std;

#define int long long

constexpr int N = 5e6 + 1000;
// d: mo wu de gongjili
int a[N], d[N], ned[N], pre[N];
int n, q, b, y, r;

void solve()
{
    int Lp = y, Rp = y, sum = r, atk = b, lst = y;
    int R = upper_bound(a + 1, a + n + 1, Lp) - a, L = R - 1;
    // cout << L << R << endl;
    while (sum)
    {
        if (atk < d[L] && atk < d[R]) break;
        while (atk >= d[R] && R <= n)
            if (sum >= a[R] - lst)
            {
                sum -= a[R] - lst;
                atk += d[R];
                lst = a[R++];
            }
            else
            {
                printf("%lld ", atk);
                return;
            }
        if (R > n) break;
        sum -= a[R] - lst, lst = a[R];
        while (atk >= d[L] && L > 0)
            if (sum >= lst - a[L])
            {
                sum -= lst - a[L];
                atk += d[L];
                lst = a[L--];
            }
            else
            {
                printf("%lld ", atk);
                return;
            }
        if (L <= 0) break;
        sum -= lst - a[L], lst = a[L];
    }
    printf("%lld ", atk);
}

void solve2()
{
    int atk = 0;
    for (int i = 1; i <= n; ++i)
    {
        ned[i] = d[i] - atk;
        atk += d[i];
    }
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    scanf("%lld%lld", &c, &t);
    if (15 <= c && c <= 17)
    { 
        while (t--)
        {
            scanf("%lld%lld", &n, &q);
            for (int i = 1; i <= n; ++i) scanf("%lld", &d[i]);
            for (int i = 1; i <= n; ++i) scanf("%lld", &a[i]);
            int atk = 0;
            for (int i = 1; i <= n; ++i)
            {
                ned[i] = max(ned[i-1], d[i] - atk);
                atk += d[i];
                pre[i] = atk;
            }
            for (int i = 1; i <= q; ++i)
            {
                scanf("%lld%lld%lld", &b, &y, &r);
                int k1 = upper_bound(ned + 1, ned + n + 1, b) - ned - 1;
                int k2 = upper_bound(a + 1, a + n + 1, r + y) - a - 1;
                printf("%lld ", pre[min(k1, k2)] + b);
            }
            putchar('\n');
        }
    }
    else
    {
        while (t--)
        {
            scanf("%lld%lld", &n, &q);
            for (int i = 1; i <= n; ++i) scanf("%lld", &d[i]);
            for (int i = 1; i <= n; ++i) scanf("%lld", &a[i]);
            for (int i = 1; i <= q; ++i)
            {
                scanf("%lld%lld%lld", &b, &y, &r);
                solve();
            }
            putchar('\n');
        }
    }
    return 0;
}