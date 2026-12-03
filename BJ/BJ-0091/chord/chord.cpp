#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b,c;
int C,T;

ll D()
{
    ll mi = c-a;
    for(ll i = 1;i*i<=c;++i)
    {
        if(c%i==0)
        {
            ll j = c/i;
            if(j>=a)
                mi = min(j-a,mi);
            if(i>=a)
                mi = min(i-a,mi);
        }
    }
    return mi;
}

ll CL()
{
    ll tans;
    if(c>=a)
    {
        tans = b+D();
        return tans;
    }
    else//a>c
    {
        ll d = a%c;
        if(d!=0)
            d = c-d;//jc
        ll e= (a+d)/c;
        tans = (b+d)*e;
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--)
    {
        scanf("%lld%lld",&a,&b);
        if(a>b)
            swap(a,b);
        c = b-a;
        if(c==0)
        {
            printf("%lld\n",a);
            continue;
        }
        printf("%lld\n",CL());
    }
    return 0;
}
