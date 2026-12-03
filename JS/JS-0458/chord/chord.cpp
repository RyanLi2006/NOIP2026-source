#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int c,t;

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        ll a,b;
        scanf("%lld%lld",&a,&b);
        if(a>b)swap(a,b);

        if(b%a==0)
        {
            printf("%lld\n",b);
            continue;
        }

        if(b-a==1)
        {
            printf("%lld\n",a*b);
            continue;
        }
        ll x=b-a;
        ll ans=a*b;
        for(ll i=1;i*i<=x;i++)
        {
            if(x%i==0 && x*(i+1)/i>=b)
            {
                ans=min(ans,x*(i+1)/i);
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
