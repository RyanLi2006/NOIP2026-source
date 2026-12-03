#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define gc getchar
int rd()
{
    int x = 0, f = 1;
    char c = gc();
    while (!isdigit(c))
    {
        if (c == '-') f = -1;
        c = gc();
    }
    while (isdigit(c))
        x = x * 10 + c - '0', c = gc();
    return x * f;
}

const int N = 500010, inf = 0x7f7f7f7f;
int n, x[N], a[N];
bool col[N];

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c = rd(), T = rd(), q, y, r, ind, cnt, l1, l2, r1, r2;
    ll b;
    while (T--)
    {
        n = rd(), q = rd();
        for (int i = 1; i <= n; i++)
            a[i] = rd();
        for (int i = 1; i <= n; i++)
            x[i] = rd();
        while (q--)
        {
            b = rd(), y = rd(), r = rd();
            cnt = 1, l1 = r1 = inf;
            for (int i = 1; i <= n; i++)
                col[i] = 0;
            while (true)
            {
                if (cnt % 2)
                {
                    ind = upper_bound(x + 1, x + n + 1, y) - x;
                    if (ind > n)
                        break;
                    for (int i = ind; i <= n; i++)
                    {
                        if (r < x[i] - y)
                        {
                            r = 0;
                            break;
                        }
                        r -= x[i] - y;
                        y = x[i];
                        if (a[i] > b)
                        {
                            r2 = i;
                            cnt++;
                            break;
                        }
                        else if (!col[i])
                            b += a[i], col[i] = 1;
                    }
                    if (!r)
                        break;
                }
                else
                {
                    ind = lower_bound(x + 1, x + n + 1, y) - x - 1;
                    if (ind < 1)
                        break;
                    for (int i = ind; i; i--)
                    {
                        if (r < y - x[i])
                        {
                            r = 0;
                            break;
                        }
                        r -= y - x[i];
                        y = x[i];
                        if (a[i] > b)
                        {
                            l2 = i;
                            cnt++;
                            break;
                        }
                        else if (!col[i])
                            b += a[i], col[i] = 1;
                    }
                    if (!r)
                        break;
                }
                if (cnt % 2)
                {
                    if (l1 == l2 && r1 == r2)
                        break;
                    l1 = l2, r1 = r2;
                }
            }
            printf("%lld ", b);
        }
        putchar('\n');
    }
    return 0;
}