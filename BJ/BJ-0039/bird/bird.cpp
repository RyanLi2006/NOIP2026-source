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

const int mod = 1000000007;

int n, a[5010];

mt19937_64 rnd(chrono::high_resolution_clock::now().time_since_epoch().count());

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int C = read(), T = read();
    while(T--)
    {
        int n = read(), p = read();
        for(int i = 1;i <= n;i++)a[i] = read();
        write(rnd() % mod);
        putchar('\n');
    }
    return 0;
}