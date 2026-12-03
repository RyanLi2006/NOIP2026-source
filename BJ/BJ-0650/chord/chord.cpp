#include <bits/stdc++.h>
using namespace std;
#define int long long

int read()
{
    int x = 0, f = 1;
    char c = getchar();
    while(c < '0' || c > '9')
    {
        if(c == '-')
            f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9')
    {
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x * f;
}
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c = read(), t = read();
    while(t--)
    {
        int a = read(), b = read();
        if(a > b)
            swap(a, b);
        int d = b - a;
        if(a == b)
            cout << a << "\n";
        else if(a >= d && b >= d)
        {
            int c = ceil(1.0 * b / d) * d - b;
            cout << (a + c) * (b + c) / __gcd(a + c, b + c) << "\n";
        }
        else
        {
            int c = 1e18;
            for(int i = 1; i <= d / i; i++)
            {
                if(d % i)
                    continue;
                if(i - a >= 0)
                    c = min(c, i - a);
                if(d / i - a >= 0)
                    c = min(c, d / i - a);
            }
            cout << (a + c) * (b + c) / __gcd(a + c, b + c) << "\n";
        }
    }
    return 0;
}
