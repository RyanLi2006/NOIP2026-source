#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

const LL INF = 1e18 + 10;

LL gcd(LL a, LL b)
{
    return b ? gcd(b, a % b) : a;
}

LL lcm(LL a, LL b)
{
    return a * b / gcd(a, b);
}

LL solve(int a, int b)
{
    if (a == b) return a;

    if (a < b) swap(a, b);
    int sub = a - b;

    LL res = INF;
    for (int d = 1; d <= sub / d; d ++ )
        if (sub % d == 0)
        {
            int div = d;
            int k = a / div;
            if (a % div) k ++ ;
            int x = k * div - a;
            res = min(res, lcm(a + x, b + x));

            div = sub / div;
            k = a / div;
            if (a % div) k ++ ;
            x = k * div - a;
            res = min(res, lcm(a + x, b + x));
        }

    return res;
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t;
    scanf("%d%d", &c, &t);
    while (t -- )
    {
        int a, b;
        scanf("%d%d", &a, &b);
        printf("%lld\n", solve(a, b));
    }

    return 0;
}
