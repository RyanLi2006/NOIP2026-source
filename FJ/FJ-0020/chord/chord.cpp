#include<bits/stdc++.h>
#define ll long long
using namespace std;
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
        if(a>b) swap(a,b);
        if(a==b){printf("%lld\n",a);continue;}
        ll ss=b-a,ans=a*b;
        for(register ll k=1;k*k<=ss;k++)
        {
            if(ss%k) continue;
            ll x=0;
            if(!(a%k)) x=0;
            else x=k-a%k;
            ans=min(ans,(a+x)*(b+x)/k);
            if(k*k==ss) continue;
            if(!(a%(ss/k))) x=0;
            else x=(ss/k)-a%(ss/k);
            ans=min(ans,(a+x)*(b+x)/(ss/k));
        }
        printf("%lld\n",ans);
    }
    return 0;
}