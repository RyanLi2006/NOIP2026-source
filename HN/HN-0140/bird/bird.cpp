#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 5000 + 5;
const ll mod = 1e9 + 7;
unordered_map<ll,ll> um;
ll a[N],sum[N];

inline int read();
inline void printll(ll x,char split);

inline ll fastpow(ll a,ll n)
{
    ll res = 1,base = a;
    while(n)
    {
        if(n & 1) res = res * base % mod;
        base = base * base % mod;
        n >>= 1;
    }
    return res;
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    
    int c = read(),T = read();
    while(T--)
    {
        int n = read();
        ll p = read();
        printll(fastpow(p,n),'\n');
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