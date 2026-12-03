#include <bits/stdc++.h>
using namespace std;
int c,t,n,a[5005],b[25000005];
long long p,ans;
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    scanf("%d%d",&c,&t);
    long long mod=1e9+7;
    while(t--)
    {
        scanf("%d%lld",&n,&p);
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&a[i]);
        }
        for(int i=0;i<=n;i++)
        {
            for(int j=0;j<=n;j++)
            {
                b[i+j]=i+j;
            }
        }
        int s=(n+1)*(n+1);
        for(int i=1;i<=s;i++)
        {
            long long u=1;
            for(int j=1;j<=b[i];j++)
            {
                u*=p;
                u%=mod;
            }
            ans+=u;
            ans%=mod;
        }
        printf("%lld\n",ans);
    }
    return 0;
}
