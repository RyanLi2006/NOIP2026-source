#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll read();
ll GCD(ll x, ll y);

ll a, b, c, t;

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    c = read();
    t = read();
    
    for(int i = 1; i <= t; i++)
    {
        a = read();
        b = read();
        if(a == b)
        {
            printf("%lld\n", a);
            continue;
        }
        if(a < b)
        {
            ll tmp = b;
            b = a;
            a = tmp;
        }
        if(a % b == 0)
        {
            printf("%lld\n", a);
            continue;
        }
        if(a - b == 1)
        {
            printf("%lld\n", a * b);
            continue;
        }
        ll de = a - b;
        if(de >= b)
        {
            for(int j = b; j <= de; j++)
                if(de % j == 0)
                {
                    printf("%lld\n", de + j);
                    break;
                }
        }
        else
        {
            ll t1 = a * b / GCD(a, b);
            ll k = (b + de - 1) / de;
            ll t2 = (k * de) * (k + 1);
            printf("%lld\n", min(t1, t2));
        }
    }
    return 0;
}

ll read()
{
    ll x = 0, f = 1;
    char ch = getchar_unlocked();
    while(ch < '0' || ch > '9')
    {
        if(ch == '-') f = -1;
        ch = getchar_unlocked();
    }
    while('0' <= ch && ch <= '9')
    {
        x = (x << 3) + (x << 1);
        x += (ch - '0');
        ch = getchar_unlocked();
    }
    return x * f;
}

ll GCD(ll x, ll y)
{
    while(y)
    {
        ll tmp = y;
        y = x % y;
        x = tmp;
    }
    return x;
}

/*
jian lai!
*/