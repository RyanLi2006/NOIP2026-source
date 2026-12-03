#include <bits/stdc++.h>
using namespace std;
constexpr int maxn=1e2+13;

#define ll long long

int c,t;
int a,b;

ll sol(int d)
{
    ll A=(ll)((a-1)/d+1)*d;
    ll B=b+(A-a);
    __int128 res=(__int128)A*B/__gcd(A,B);
    if(res>=LONG_MAX)
    {
        return LONG_MAX;
    }
    else
    {
        return (ll)res;
    }
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    //选一个x>=0，使得lcm(a+x,b+x)最小
    //a>=b
    //lcm(a,b)=a*b/gcd(a,b)
    //gcd(a,b)=gcd(b,a%b)=gcd(a%b,b%(a%b))
    //(a-b)的因数?
    //
    while(t--)
    {
        scanf("%d%d",&a,&b);
        if(a<b)
        {
            swap(a,b);
        }
        ll ans=(ll)a*b/__gcd(a,b);
        int d=a-b;
        for(int i=1;(ll)i*i<=d;++i)
        {
            if(d%i==0)
            {
                ans=min(ans,sol(i));
                ans=min(ans,sol(d/i));
            }
        }
        printf("%lld\n",ans);
    }

    return 0;
}

