#include <bits/stdc++.h>
using namespace std;

long long calc(int a, int b, int d)
{
    const int x = (a + d - 1) / d * d - a;
    return ((long long)a + x) * (b + x) / d;
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int t;
    scanf("%*d %d", &t);
    while(t--)
    {
        int a, b;
        scanf("%d %d", &a, &b);
        const int n = abs(b - a);
        long long res = (long long)a / __gcd(a, b) * b;
        for(int i = 1;(long long)i * i <= n;i++)
        {
            if(n % i == 0)
            {
                res = min({res, calc(a, b, i), calc(a, b, n / i)});
            }
        }
        printf("%lld\n", res);
    }
    return 0;
}
