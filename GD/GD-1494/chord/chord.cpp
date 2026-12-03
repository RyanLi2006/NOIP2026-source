#include <bits/stdc++.h>
using namespace std;

int c, t;
int a, b;

void Get(int x, vector<int> &y)
{
    for (int i = 1; i * i <= x; ++i)
        if (!(x % i))
            y.push_back(i), y.push_back(x / i);
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    scanf("%d%d", &c, &t);

    while (t--)
    {
        scanf("%d%d", &a, &b);

        if (a > b)
            swap(a, b);

        if (a == b)
        {
            printf("%d\n", a);
            continue;
        }

        if (b - a == 1)
        {
            printf("%lld\n", a * 1ll * b * 1ll);
            continue;
        }

        int gcd_max = b - a;
        vector<int> primes;

        Get(gcd_max, primes);
        long long res = LLONG_MAX;

        for (int Gcd : primes)
        {
            long long k = (a / Gcd + (a % Gcd ? 1 : 0)) * Gcd - a;
            res = min(res, (a + k) * 1ll * (b + k) * 1ll / Gcd);
        }

        printf("%lld\n", res);
    }

    return 0;
}
