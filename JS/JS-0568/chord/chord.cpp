#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&a,&b);
        if(a>b)
        {
            swap(a,b);
        }
        long long c=b-a;
        if(c==0)
        {
            printf("%lld\n",a);
            continue;
        }
        if(c==1)
        {
            printf("%lld\n",a*b);
            continue;
        }
        if(c>=a)
        {
            long long d=c/a;
            for(int i=d;i>=1;i--)
            {
                if(c%i==0)
                {
                    c=i;
                    break;
                }
            }
            printf("%lld\n",(b-a)/c*(c+1));
            continue;
        }
        long long d=0;
        while(d<a)
        {
            d+=c;
        }
        a=d;
        b=d+c;
        c=__gcd(a,b);
        printf("%lld\n",a/c*b);
    }
    return 0;
}
