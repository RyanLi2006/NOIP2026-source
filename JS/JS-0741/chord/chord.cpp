#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,t,a,b,c,d,ans=1e18;
void update(ll m)
{
    ll x=(m-d%m)%m;
    ans=min(ans,(a+x)*(b+x)/m);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&n,&t);
    while(t--)
    {
        scanf("%lld%lld",&a,&b);
        if(a==b)
        {
            printf("%lld\n",a);
            continue;
        }
        c=abs(a-b);
        d=a%c;
        ans=1e18;
        for(ll i=1;i<=c/i;i++)
        {
            if(c%i==0)
            {
                ll j=c/i;
                update(i);
                update(j);
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
