#include <bits/stdc++.h>
#define ll long long

using namespace std;

inline int read();
inline void printll(ll x,char split);

inline ll lcm(ll a,ll b)
{
    return a * b / __gcd(a,b);
}

inline ll my_ceil(ll a,ll b)
{
    if(a % b == 0) return a / b;
    return a / b + 1;
}

int main()
{
    //freopen("chord.in","r",stdin);
    //freopen("chord.out","w",stdout);
    
    vector<int> fact;
    int c = read(),T = read();
    while(T--)
    {
        ll a = read(),b = read();
        if(a > b) swap(a,b);
        if(c <= 9 || (c >= 13 && c <= 15))
        {
            ll x = 0,ans = LLONG_MAX / 2,bestx = 0;
            for(; x <= 1e7; x++)
            {
                ll temp = lcm(a + x,b + x);
                if(temp < ans)
                {
                    ans = temp;
                    bestx = x;
                }
            }
            printll(ans,'\n');
        }
        else if(c >= 16 && c <= 18)
        {
            ll diff = b - a;
            ll x = diff * my_ceil(a,diff) - a;
            a += x;
            b += x;
            printll(lcm(a,b),'\n');
        }
        else if(c >= 10 && c <= 12)
            printll(a * b,'\n');
        else
        {
            ll diff = b - a;
            if(diff == 0) {printll(a,'\n'); continue;}
            fact.clear();
            for(ll i = 1; i <= sqrt(diff) + 1; i++)
                if(diff % i == 0)
                {
                    fact.push_back(i);
                    if(diff / i != i) fact.push_back(diff / i);
                }
            ll ans = LLONG_MAX / 2;
            for(ll i : fact)
            {
                ll x = i * my_ceil(a,i) - a;
                ll newa = a + x;
                ll newb = b + x;
                ans = min(ans,lcm(newa,newb));
            }
            printll(ans,'\n');
        }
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