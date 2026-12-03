#include <bits/stdc++.h>
#define int long long
using namespace std;

inline int read()
{
    register int x = 0, f = 1;
    register char c = getchar();
    while(c < '0' || c > '9')
    {
        if(c == '-')f = -1;
        c = getchar();
    }
    while(c <= '9' && c >= '0')x = x * 10 + c - '0', c = getchar();
    return x * f;
}

inline void _write(int x)
{
    if(!x)return;
    _write(x / 10);
    putchar(x % 10 + '0');
    return;
}

inline void write(int x)
{
    if(!x)putchar('0');
    else _write(x);
    return;
}



signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c = read(), T = read();
    while(T--)
    {
        int a = read(), b = read();
        int d = abs(a - b);
        int ans = a / __gcd(a, b) * b;
        for(int i = 1;i * i <= d;i++)
        {
            if(d % i == 0)
            {
                ans = min(ans, ((a - 1) / i + 1) * ((b - 1) / i + 1) * i);
                ans = min(ans, ((a - 1) / (d / i) + 1) * ((b - 1) / (d / i) + 1) * (d / i));
            }
        }
        write(ans);
        putchar('\n');
    }
    return 0;
}