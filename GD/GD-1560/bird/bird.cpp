#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+10,mod=1e9+7;
int a[N],sum[N],dp[N][N];
bool v[N];
int qpow(int x,int k)
{
	x%=mod;
	if(k<0)
	{
		return 0;
	}
	int res=1;
	for(;k;k>>=1,x=x*x%mod)
	{
		if(k&1)
		{
			res=res*x%mod;
		}
	}
	return res;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		memset(sum,0,sizeof(sum));
		memset(dp,0,sizeof(dp));
		int n,p;
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		sum[0]=1;
		sum[1]=(qpow(p,a[1])+qpow(p,(a[1]!=1?1:-1)*1))%mod;
		for(int i=1;i<n;i++)
		{
			dp[i+1][0]=sum[i]*((qpow(p,a[i+1])+qpow(p,(a[i+1]!=i+1?1:-1)*(i+1)))%mod)%mod;
			sum[i+1]=dp[i+1][0];
			for(int j=1;j<=i;j++)
			{
				int res=0;
				int y=1,yy=1;
				for(int k=i-j+1;k<=i+1;k++)
				{
					yy=yy*((qpow(p,i+1)+qpow(p,(k==i+1?-1:1)*k))%mod)%mod;
				}
				for(int k=i-j+1;k<i+1;k++)
				{
					if(k==i-j+1&&a[k]==i+1)
					{
						continue;
					}
					y=yy/((qpow(p,i+1)+qpow(p,(k==i+1?-1:1)*k))%mod)%mod*qpow(p,i+1)%mod;
					res=(res+y)%mod;
					yy=yy/((qpow(p,i+1)+qpow(p,(k==i+1?-1:1)*k))%mod)*qpow(p,k)%mod;
				}
				for(int k=i-j+1;k<=i;k++)
				{
					if(a[i+1]==k)
					{
						continue;
					}
					int y=1;
					for(int x=i-j+1;x<=i+1;x++)
					{
						y=y*((qpow(p,a[k])+qpow(p,((a[k]==a[x]||x==i+1)?-1:1)*a[x]))%mod)%mod;
					}
					res=(res+y+mod)%mod;
				}
				dp[i+1][j]=(sum[i-j]-dp[i-j][0]+mod)%mod*res%mod;
				sum[i+1]=(sum[i+1]+dp[i+1][j])%mod;
			}
		}
		printf("%lld\n",sum[n]);
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
