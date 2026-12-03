#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 2;
#define ll long long 
ll read();

ll n, q, c, t, a[N], x[N], d[2] = {1, -1};
bool ck[N];

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    c = read();
    t = read();
    for(int i = 1; i <= t; i++)
    {
        n = read();
        q = read();
        for(int j = 1; j <= n; j++)
            a[j] = read();
        for(int j = 1; j <= n; j++)
            x[j] = read();
        for(int j = 1; j <= q; j++)
        {
            for(int k = 1; k <= n; k++)
                ck[k] = false;
            ll b = read();
            ll y = read();
            ll r = read();
            ll k = 0;
            ll l = lower_bound(x + 1, x + n + 1, y) - x;
            ll cnt = 0;
            while(r)
            {
                if(y == x[l])
                {
                    if(ck[l])
                        l += d[k];
                    if(!ck[l] && b >= a[l])
                    {
                        ck[l] = true;
                        b += a[l];
                        l += d[k];
                        cnt = 0;
                    }
                    if(!ck[l] && b < a[l])
                    {
                        k = (k + 1) % 2;
                        l += d[k];
                        cnt++;
                    }
                }
                if(l < 1 || l > n || cnt >= 2)
                    break;
                ll t = (x[l] - y) / d[k];
                if(t <= r)
                {
                    r -= t;
                    y = x[l];
                }
                else
                    break;
            }
            if(l >= 1 && l <= n && y == x[l] && !ck[l] && b >= a[l])
                b += a[l];
            printf("%lld ", b);
        }
        printf("\n");
    }
    return 0;
}

ll read()
{
    ll x = 0, f = 1;
    char c = getchar_unlocked();
    while(c < '0' || c > '9')
    {
        if(c == '-') f = -1;
        c = getchar_unlocked();
    }
    while('0' <= c && c <= '9')
    {
        x = (x << 3) + (x << 1);
        x += (c - '0');
        c = getchar_unlocked();
    }
    return x * f;
}

/*
yu jian fei xing zhong...
*/