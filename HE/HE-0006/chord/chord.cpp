#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <cmath>
#include <vector>
using namespace std;

inline int read()
{
    int f = 1, x = 0;
    char ch = getchar();
    while (ch < '0' || '9' < ch)
    {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while ('0' <= ch && ch <= '9')
    {
        x = x * 10 + (ch - '0');
        ch = getchar();
    }
    return f * x;
}

vector<long long> v;

long long gcd(long long a, long long b)
{
    if (a < b) swap(a, b);
    if (b == 0) return a;
    return gcd(b, a % b);
}

long long lcm(long long a, long long b)
{
    return a / gcd(a, b) * b;
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int tcase = read(), T = read();
    while (T --)
    {
        long long a = read(), b = read();
        if (a > b) swap(a, b);
        long long D = b - a;
        v.clear();
        for (long long x = 1; x * x <= D; x ++)
        {
            if (D % x == 0)
            {
                v.push_back(x);
                if (x * x != D) v.push_back(D / x);
            }
        }
        long long ans = lcm(a, b);
        for (auto d : v)
        {
            long long x = ((a + (d - 1)) / d) * d;
            ans = min(ans, lcm(x, x + D));
        }
        printf("%lld\n", ans);
    }
    return 0;
}