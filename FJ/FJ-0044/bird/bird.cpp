#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2000000,mod=1000000007;
int C,T,ans,vis[N],res,n,p,a[N],qpow[10]={1,10,100,1000,10000,100000,1000000},qpowp[100];
void dfs(int x)
{
	if(vis[x])
	{
		return;
	}
	vis[x]=1;
	int now[10],zz=x;
	for(int i=1;i<=n;i++)
	{
		now[i]=zz%10;
		zz/=10;
	}
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=i;l++)
		{
			for(int r=i;r<=n;r++)
			{
				int pqh=0;
				for(int k=1;k<=n;k++)
				{
					if(l<=k&&k<=r)
					{
						pqh+=qpow[k-1]*i;
					}
					else
					{
						pqh+=qpow[k-1]*now[k];
					}
				}
				dfs(pqh);
			}
		}
	}
	return;
}
void solve()
{
	cin>>n>>p;
	for(int i=0;i<=1000000;i++)
	{
		vis[i]=0;
	}
	qpowp[0]=1;
	for(int i=1;i<=n*n;i++)
	{
		qpowp[i]=qpowp[i-1]*p%mod;
	}
	res=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		res+=a[i]*qpow[i-1];
	}
	dfs(res);
	ans=0;
	for(int i=0;i<=1000000;i++)
	{
		if(vis[i])
		{
			int sum=0,zz=i;
			while(zz)
			{
				sum+=zz%10;
				zz/=10;
			}
			ans=(ans+qpowp[sum])%mod;
		}
	}
	cout<<ans<<"\n";
	return;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>C>>T;
	while(T--) 
	{
		solve();
	}
	return 0;
}
