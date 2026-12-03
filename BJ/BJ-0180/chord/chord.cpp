#include<bits/stdc++.h>
#define ll long long
using namespace std;
int C,T;
ll a,b;
ll ans;
void test(ll p)
{
    int x=0;
    x=((b/p)+(bool)(b%p))*p-b;
    ans=min((a+x)*(b+x)/p,ans);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--)
    {
        ans=0x3f3f3f3f3f3f3f3f;
        scanf("%lld%lld",&a,&b);
        if(a>b)
            swap(a,b);
        for(ll i=1; i*i<=b-a; ++i)
        {
            if((b-a)%i==0)
            {
                test(i);
                test((b-a)/i);
            }
        }
        if(a==b)
            ans=a;
        printf("%lld\n",ans);
    }
    return 0;
}
