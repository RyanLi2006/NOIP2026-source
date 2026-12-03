#include <bits/stdc++.h>
#define int long long
using namespace std;
int t,c,ans;
int gcd(int x,int y)
{
    if(y==0)
    {
        return x;
    }
    return gcd(y,x%y);
}
int lcm(int x,int y)
{
    return x*y/gcd(x,y);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    for(int i = 1,x,y;i<=t;i++)
    {
        scanf("%lld%lld",&x,&y);
        if(x<y)
        {
            swap(x,y);
        }
        if(x==y)
        {
            printf("%lld\n",x);
        }
        else
        {
            ans = x*y;
            for(int j = 1;j*j<=x-y;j++)
            {
                if((x-y)%j==0)
                {
                    ans = min(ans,lcm((x+(j-x%j)%j),(y+(j-x%j)%j)));
                    ans = min(ans,lcm((x+(((x-y)/j)-x%((x-y)/j))%((x-y)/j)),(y+(((x-y)/j)-x%((x-y)/j))%((x-y)/j))));
                }
            }
            printf("%lld\n",ans);
        }
    }
    return 0;
}
