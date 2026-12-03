#include<iostream>
using namespace std;
const int mod=1e9+7;
int t,n,p;
int pow[5001],dp[5001][5001],sum[5001];
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&t);
    while(t--)
    {
        scanf("%d%d",&n,&p);
        for(int i=1,rolling_stick;i<=n;i++)scanf("%d",&rolling_stick);
        pow[0]=sum[0]=1;
        for(int i=1;i<=n;i++)pow[i]=1ll*pow[i-1]*p%mod;
        for(int i=1;i<=n;i++)
        {
            sum[i]=dp[i][0]=sum[i-1];
            for(int j=1;j<=n;j++)
            {
                dp[i][j]=dp[i-1][j];
                if(j>=i)dp[i][j]=(dp[i][j]+sum[i-1])%mod;
                dp[i][j]=1ll*dp[i][j]*pow[j]%mod;
                if(j<=i)sum[i]=(sum[i]+dp[i][j])%mod;
            }
        }
        printf("%d\n",sum[n]);
    }
    return 0;
}
