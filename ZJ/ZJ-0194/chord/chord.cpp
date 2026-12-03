#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define gc getchar_unlocked
namespace IO
{
    inline int read()
    {
        int x = 0,f = 1;
        char ch = gc();
        while(!isdigit(ch))
        {
            if(ch == '-') f = 0;
            ch = gc();
        }
        while(isdigit(ch))
        {
            x = (x<<3)+(x<<1)+(ch^'0');
            ch = gc();
        }
        return f?x:-x;
    }
    inline ll readll()
    {
        ll x = 0,f = 1;
        char ch = gc();
        while(!isdigit(ch))
        {
            if(ch == '-') f = 0;
            ch = gc();
        }
        while(isdigit(ch))
        {
            x = (x<<3)+(x<<1)+(ch^'0');
            ch = gc();
        }
        return f?x:-x;
    }
}using namespace IO;
void solve()
{
    int a = read(),b = read();
    if(a-b == 0)
    {
        printf("%d\n",a);
        return;
    }
    if(a>b) swap(a,b);
    int cha = b-a;
    ll ans = 2e18;
    for(int i = 1;i*i<=cha;++i)
    {
        if(cha%i) continue;
        ll t = (b-1)/i+1;
        ll a1 = t*i;
        t = (a-1)/i+1;
        ll a2 = t*i;
        ll g = __gcd(a1,a2);
        ans = min(ans,a1/g*a2);
        t = (b-1)/(cha/i)+1;
        a1 = t*(cha/i);
        t = (a-1)/(cha/i)+1;
        a2 = t*(cha/i);
        g = __gcd(a1,a2);
        ans = min(ans,a1/g*a2);
    }
    printf("%lld\n",ans);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c = read(),t = read();
    while(t--)
    {
        solve();
    }
    return 0;
}