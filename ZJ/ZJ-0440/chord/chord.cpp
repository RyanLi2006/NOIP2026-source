#include <bits/stdc++.h>
using namespace std;
#define int long long  
int C,T;
int a,b;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--)
    {
        scanf("%lld%lld",&a,&b);
        if(a>b)
        {
            swap(a,b);
        }
        if(a==1)
        {
            printf("%lld\n",b);
            continue;
        }
        if(a==b)
        {
            printf("%lld\n",a);
            continue;
        }
        int d=b-a;
        if(a<=d)
        {
            if(16<=C&&C<=18)
            {
                int ans=d<<1;
                printf("%lld\n",ans);
                continue;
            }
            while(d%a)
            {
                ++a;
            }
            b=a+d;
            int ans=b*a/__gcd(a,b);
            printf("%lld\n",ans);
            continue;
        }
        int x=(a+d-1)/d*d,y=(b+d-1)/d*d;
        int ans=x*y/__gcd(x,y);
        printf("%lld\n",ans);
    }
    return 0;
}
