#include<bits/stdc++.h>
#define P 1000000007
typedef long long i64;
i64 pn[5005*5005],dp[5005],ds[5005]/*i有值的方案数*/;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int t;
	scanf("%*d%d",&t);
	while(t--)
	{
		i64 n,p;
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;++i)
			scanf("%*d");
		pn[0]=1;
		for(int i=1;i<=n*n;++i)
			pn[i]=pn[i-1]*p%P;
		ds[1]=pn[1];
		dp[0]=1,dp[1]=pn[0]+pn[1];
		for(int i=2;i<=n;++i)
		{
			ds[i]=0,dp[i]=dp[i-1]/*a[i]=0*/;
			for(int j=1;j<=i-1;++j)
				dp[i]=(dp[i]+ds[j]*pn[j*(i-j)])%P/*a[i]被a[j]覆盖,为ds[j]*pn[j*(i-j)]方案数*/,
				ds[i]=(ds[i]+ds[j]*pn[j*(i-j)])%P;
			for(int j=1;j<=i;++j)
				dp[i]=(dp[i]+dp[j-1]*pn[i*(i-j+1)])%P/*a[i]覆盖到a[j],为dp[j]*pn[j*(i-j)]方案数*/,
				ds[i]=(ds[i]+dp[j-1]*pn[i*(i-j+1)])%P;	
		}
		printf("%lld\n",dp[n]);
	}
	return 0;
} 

