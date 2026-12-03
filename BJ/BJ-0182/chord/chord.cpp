#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll MAXN=9223372036854775807;
ll gcd(ll a,ll b)
{
    if(a==b||a==1)return a;
    while(b>a)b-=a;
    return gcd(b,a);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    int step=1;
    while(t--)
    {

        ll a,b;
        ll ans=MAXN;
        scanf("%lld%lld",&a,&b);
        if(a>b)swap(a,b);
        while(a<ans)
        {

            ans=min(ans,a/gcd(a,b)*b);
            if(a<<1>b||ans==b){ans=min(ans,1LL*a*b);break;}
            a+=step;b+=step;
        }
        printf("%lld\n",ans);

    }
}
