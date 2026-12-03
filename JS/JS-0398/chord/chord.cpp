#include <bits/stdc++.h>

using namespace std;

#define int long long

int mygcd(int m, int n) // m <= n
{
    if (n % m == 0)
        return m;
    return mygcd(n % m, m);
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t;
    scanf("%lld%lld", &c, &t);
    while (t--)
    {
        int a, b;
        scanf("%lld%lld", &a, &b);
        if (a > b)
            swap(a, b);
        if (b % a == 0)
        {
            printf("%lld\n", b);
            continue;
        }
        if (b - a == 1)
        {
            printf("%lld\n", a * b);
            continue;
        }
        int d = b - a;
        if (a > d)
        {
            int x = a % d;
            if (x)
                x = d - x;
            int g = mygcd(a+x, b+x);
            printf("%lld\n", (a+x) * (b+x) / g);
            continue;
        }
        if (16 <= c && c <= 18)
        {
            int x = d - a;
            int g = mygcd(a+x, b+x);
            printf("%lld\n", (a+x) * (b+x) / g);
            continue;
        }

        int pr = 1;
        int res = d;
        for (int p = 2; p*p <= d; p++)
        {
            if (d % p == 0)
            {
                if (a < p)
                {
                    res = p;
                    break;
                }
                else if (d / p < a)
                {
                    res = d / pr;
                    break;
                }
                pr = p;
            }
        }
        int x = res - a;
        int g = mygcd(a+x, b+x);
        printf("%lld\n", (a+x) * (b+x) / g);
    }

    return 0;
}