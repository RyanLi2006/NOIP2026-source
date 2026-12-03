#include <bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int a[5007];
long long dp[507][507][507];
long long sum[507][507];
long long qpow(long long a,int n)
{
	long long res=1;
	while(n)
	{
		if(n&1) (res*=a)%=mod;
		(a*=a)%=mod;
		n>>=1;
	}
	return res;
}
int main()
{
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++)
		{
//			for(int j=1;j<i;j++) dp[i][j][i]=sum[i-1][j]*qpow(p,a[i]);
			for(int j=1;j<i;j++)
			{
				for(int k=1;k<i;k++)
				{
					dp[i][j][k]=dp[i-1][j][k]*qpow(p,(k+j)*(j-k-1)/2);
				}
				dp[i][j][i]=sum[i-1][j-1]*qpow(p,j);
			}
			for(int j=i;j<=n;j++)
			{
				for(int k=1;k<i;k++)
				{
					dp[i][j][k]=dp[i-1][j][k]*qpow(p,(k+1+n)*(n-k)/2);
				}
				dp[i][j][i]=sum[i-1][j-1]*qpow(p,j);
			}
			for(int j=1;j<=n;j++)
			{
				sum[i][j]=0;
				for(int k=0;k<=i;k++)
				{
					(sum[i][j]+=dp[i][j][k])%=mod;
				}
			}
		}
	}
	return 0;
}
