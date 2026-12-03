#include<bits/stdc++.h>
#define int long long
using namespace std;
const int yry=5005,mod=998244353;
int a[yry],dp[yry][yry],f[yry];
int fpow(int x,int l)
{
	int ans=1;
	while(l)
	{
		if(l&1)ans=ans*x%mod;
		x=x*x%mod;
		l>>=1;
	}
	return ans;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)
	{
		int n,p;cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int l=1;l<=n;l++)
			for(int r=l;r<=n;r++)
				dp[l][r]=0;
		for(int i=1;i<=n;i++)dp[i+1][i]=1,dp[i][i]=fpow(p,i);
		for(int len=2;len<=n;len++)
		{
			for(int l=1;l+len-1<=n;l++)
			{
				int r=l+len-1;
				for(int k=l+1;k<=r;k++)
					dp[l][r]+=dp[l+1][k-1]*dp[k+1][r]*fpow(p,k);
			}
		}
		f[0]=1;
		for(int i=1;i<=n;i++)
		{
			f[i]=f[i-1]*fpow(p,a[i]);
			for(int j=0;j<i;j++)
				f[i]+=dp[j+1][i]*f[j];
		}
		cout<<f[n]<<"\n";
	}
	return 0;
}