#include<bits/stdc++.h>
using namespace std;
long long c,t,x,y,z;

long long gcd(long long a,long long b)
{
    if(b==0) return a;
    else return gcd(b,a%b);
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    for(long long i=1;i<=t;i++)
    {
        scanf("%lld%lld",&x,&y);
        if(x<y)
        {
            z=x;
            x=y;
            y=z;
        }
        if(c>=16)
        {
            long long temp = x-y;
            for(long long j=temp;;j+=temp)
            {
                if(j>=x)
                {
                    printf("%lld\n",j);
                    break;
                }
            }
            continue;
        }
        if(x-y==0)
        {
            printf("%lld\n",x);
            continue;
        }
        if(x-y<y)
        {
            long long p=1;
            while(x%10==0&&y%10==0)
            {
                x/=10;
                y/=10;
                p*=10;
            }
            printf("%lld\n",x*y*p);
            continue;
        }
        for(long long j=0;;j++)
        {
            if(gcd(x+j,y+j)==y+j)
            {
                printf("%lld\n",x+j);
                break;
            }
        }
    }
    return 0;
}
