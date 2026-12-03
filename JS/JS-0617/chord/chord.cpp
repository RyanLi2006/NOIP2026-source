#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        int a,b;
        scanf("%lld%lld",&a,&b);
        if(a<b)swap(a,b);
        int k=a-b;
        if(k==0)
        {
            printf("%lld\n",a);
            continue;
        }
        if(k<b)
        {
            if(b%k==0)
            {
                printf("%lld\n",b/k*a);
            }
            else
            {
                printf("%lld\n",(b/k+1)*(a+(k-b%k)));
            }
        }
        else if(k>=b)
        {
            if(k%b==0)
            {
                printf("%lld\n",a);
                continue;
            }
            if(sqrt(k)<b)
            {
                for(int i=k/b;i>=1;i--)
                {
                    if(k%i==0)
                    {
                        printf("%lld\n",k/i-b+a);
                        break;
                    }
                }
            }
            else
            {
                bool flag=0;
                for(int i=b;i<=sqrt(k);i++)
                {
                    if(k%i==0)
                    {
                        printf("%lld\n",i-b+a);
                        flag=1;
                        break;
                    }
                }
                if(!flag)
                {
                    for(int i=b-1;i>=1;i--)
                    {
                        if(k%i==0)
                        {
                            printf("%lld\n",k/i-b+a);
                            break;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
