#include<bits/stdc++.h>
using namespace std;
#define Int long long
const Int N=510,mod=1e9+7;
Int id,T,n,p,a[N],dp[N][N],rdp[N],fac_p[N*N],sum[N];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&id,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&p),fac_p[0]=1;
		for(int i=1;i<=n*n;i++) fac_p[i]=fac_p[i-1]*p%mod;
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i];
		memset(dp,0,sizeof(dp));
		for(int len=1;len<=n;len++)
		{
			for(int i=1;i<=n-len+1;i++)
			{
				int j=i+len-1;
				for(int k=i;k<=j;k++)
				{
					dp[i][j]+=dp[i][k]*dp[k+1][j]%mod,dp[i][j]%=mod;
					for(int g=i;g<=j;g++)
					  for(int t=j;t>=g;t--)
					  {
					  	if(g==i&&t==j) continue;
					  	if(g==i&&t<k) continue;
					  	if(t==j&&g>k) continue;
					  	dp[i][j]+=dp[g][t]*fac_p[k*(g-i+j-t)]%mod,dp[i][j]%=mod;
					  }
					dp[i][j]+=fac_p[len],dp[i][j]%=mod;
				}
			}
		}
		memset(rdp,0,sizeof(rdp)),rdp[0]=1;
		for(int i=1;i<=n;i++)
		  for(int j=i;j>=1;j--)
			for(int k=0;k<j;k++)
			  rdp[i]+=dp[j][i]*fac_p[sum[j]-sum[k]]%mod*rdp[k]%mod,rdp[i]%=mod;
		printf("%lld\n",rdp[n]);
	}
	return 0;
}
