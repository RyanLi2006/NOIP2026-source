#include <iostream>
#define int long long
using namespace std;
const int N=2e6+5,MX=1e18+1;
int ck(int a,int b,int x)
{
    int t=(x-a%x+x)%x;
    return (a+t)/x*(b+t);
    //lcm(a+t,b+t);
}
void calc(int a,int b)
{
    if(a<b)swap(a,b);
    int x=a-b;
    int ans=MX;
    for(int i=1;i*i<=x;i++)
    {
        if(x/i*i==x)
        {
            ans=min(ans,ck(a,b,i));
            ans=min(ans,ck(a,b,x/i));
        }
    }
    if(a==b)ans=a;
    printf("%lld\n",ans);
   // printf("%lld %lld %lld\n",a,b,ans);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    scanf("%lld%lld",&c,&T);
    while(T--)
    {
        int a,b;
        scanf("%lld%lld",&a,&b);
        calc(a,b);
    }
    return 0;
}