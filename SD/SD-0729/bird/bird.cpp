#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5010,mod=1e9+7;
int n,m,a[N],b[N],ans;
bool f[N];
void dfs(int o)
{
	if(o==n+1)
	{
		bool fl=1;
		for(int i=1;i<=n;i++)
		{
			if(b[i]==i) f[i]=1;
			else f[i]=0;
			//cout<<b[i]<<" ";
		}
		for(int i=2;i<=n;i++)
		{
			if(b[i]==b[i-1]) f[i]|=f[i-1];
		}
		for(int i=n-1;i>=1;i--)
		{
			if(b[i]==b[i+1]) f[i]|=f[i+1];
		}
		for(int i=1;i<=n;i++)
		{
			//cout<<f[i]<<"-";
			if(b[i]==0&&a[i]!=0)
			{
				fl=0;
				break;
			}
			if(b[i]!=0&&f[i]==0)
			{
				fl=0;
				break;
			}
		}
		//cout<<"*"<<fl<<"\n";
		if(fl)
		{
			int cnt=1;
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=b[i];j++) cnt=cnt*m%mod;
			}
			ans=(ans+cnt)%mod;
		}
		return ;
	}
	for(int i=0;i<=n;i++)
	{
		b[o]=i;
		dfs(o+1);
	}
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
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

0 1
3 1
2 1 0

*/
