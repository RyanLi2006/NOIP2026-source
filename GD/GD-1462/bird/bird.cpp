#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long c,t,n,p,a[5005],f[5005][5005],g[5005][5005];
long long Pow(long long y)
{
	long long ans=1,p_=p;
	while(y!=0)
	{
		if(y&1)
		{
			ans=ans*p_;
			ans=ans%mod;
		}
		p_=p_*p_;
		p_=p_%mod;
		y=y>>1;
	}
	return ans;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		g[1][0]=1;
		for(long long i=1;i<=n;i++)
		{
			cin>>a[i];
			g[1][i]=g[1][i-1]+1;
			f[1][i]=f[1][i-1]+i;
		}
		
		for(long long i=2;i<=n;i++)
		{
			for(long long j=1;j<=n;j++)
			{
				g[i][j]=g[i-1][j];
				g[i][j]+=g[i][j-1];
			}
		}
		for(long long i=2;i<=n;i++)
		{
			for(long long j=1;j<=n;j++)
			{
				f[i][j]=j*g[i-1][j]+f[i-1][j];
			}
		}
		long long ans=0;
		for(long long i=0;i<=n;i++)
		{
			ans+=Pow(f[n][i]);
			ans=ans%mod;
		}
		cout<<ans<<endl;
	}
}
