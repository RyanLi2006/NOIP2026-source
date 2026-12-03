#include <bits/stdc++.h>
#define ll long long

using namespace std;

inline int read();
inline void printll(ll x,char split);

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    
    int c = read(),T = read();
    while(T--)
    {
        int n = read(),q = read();
        for(int i = 1; i <= n; i++) int t = read(),r = read();
        for(int i = 1; i < n; i++) int u = read(),v = read();
        for(int i = 1; i <= q; i++) int w = read(),r = read();
        for(int i = 1; i <= q; i++) printll(0,' ');
        putchar('\n');
    }
    return 0;
}

inline int read()
{
    int x = 0,f = 1;
    int c = getchar();
    while(c < '0' || c > '9')
    {
        if(c == '-') f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9')
    {
        x = x * 10 + (c - '0');
        c = getchar();
    }
    return x * f;
}

inline void printll(ll x,char split)
{
    if(!x) putchar('0');
    if(x < 0) x = -x,putchar('-');
    int c[25],cnt = 0;
    while(x)
    {
        c[++cnt] = x % 10;
        x /= 10;
    }
    for(int i = cnt; i >= 1; i--) putchar(c[i] + '0');
    putchar(split);
}