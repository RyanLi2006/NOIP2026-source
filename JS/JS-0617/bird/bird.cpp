#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int a[5005];
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        int n,p;
        scanf("%lld%lld",&n,&p);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",a+i);
        }
        int sum=0;
        for(int i=n;i<=n*n;i++)
        {
            sum=(sum+(int)pow(p,i))%mod;
        }
        printf("%lld\n",sum);
    }
    return 0;
}
