#include <bits/stdc++.h>
using namespace std;
int cid,t,a,b;
int gcd(int x,int y)
{
    if(y==0)return x;
    return gcd(y,x%y);
}

long long check(int g)
{
    int ra=a%g,rb=b%g;
    if(ra!=rb)return 1e18;
    ra=(a+g-1)/g*g,rb=(b+g-1)/g*g;
    return 1ll*ra*rb/gcd(ra,rb);
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&cid,&t);
    while(t--)
       {
       scanf("%d%d",&a,&b);
       int g=abs(a-b);
       long long ans=1ll*a*b/gcd(a,b);
       for(int i=1;1ll*i*i<=g;i++)
           {
           if(g%i!=0)continue;
           ans=min(ans,check(i)),ans=min(ans,check(g/i));
           }
       printf("%lld\n",ans);
       }
    return 0;
}
