#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long typ,T,n,p,ans,a[5005],dp[205][205];
long long power(long long x,long long y)
{
	if(!y)
		return 1;
	long long k=power(x,y/2);
	return k*k%mod*(y&1?x:1)%mod;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&typ,&T);
	while(T--)
	{
		ans=0;
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		for(int i=0;i<=n;i++)
			dp[0][i]=1;
		for(int i=1;i<=n;i++)
			for(int t=1;t<=n;t++)
				for(int j=0;j<i;j++)
					dp[i][t]=(dp[i][t]+dp[j][t-1]*power(p,(i-j)*t)%mod)%mod;
		for(int i=1;i<=n;i++)
			ans=(ans+dp[n][i])%mod;
		printf("%lld\n",ans);
	}
	return 0;
}
