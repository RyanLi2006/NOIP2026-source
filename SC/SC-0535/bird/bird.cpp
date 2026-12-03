#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,p,c,t,a[5005],ans,b[5005];
map<int,int>mp;
const int mod=1e9+7,ls=37;
int fast(int x,int y)
{
	int ans=1;
	while(y)
	{
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
void dfs(int id,int *k)
{
	if(id<1)
	{
		int sum=0,now=0;
		for(int i=1;i<=n;i++) sum+=k[i];
		for(int i=1;i<=n;i++) now=(now*ls%mod+k[i])%mod;
		if(!mp[now])
		{
			mp[now]=1;
			ans=(ans+fast(p,sum))%mod;
		}
		return;
	}
	dfs(id-1,k);
	for(int i=1;i<=id;i++)
		for(int j=i;j<=id;j++)
		{
			for(int v=1;v<=n;v++) b[v]=k[v];
			for(int v=i;v<=id;v++) b[v]=j;
			dfs(id-1,b);
		}
}
void dfs2(int id,int *k)
{
	if(id>n)
	{
		int sum=0,now=0;
		for(int i=1;i<=n;i++) sum+=k[i];
		for(int i=1;i<=n;i++) now=(now*ls%mod+k[i])%mod;
		if(!mp[now])
		{
			mp[now]=1;
			ans=(ans+fast(p,sum))%mod;
		}
		return;
	}
	dfs2(id+1,k);
	for(int i=1;i<=id;i++)
		for(int j=i;j<=id;j++)
		{
			for(int v=1;v<=n;v++) b[v]=k[v];
			for(int v=i;v<=id;v++) b[v]=j;
			dfs2(id+1,b);
		}
}
void solve()
{
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	mp.clear();
	dfs(n,a);
	dfs2(1,a);
	cout<<ans<<"\n";
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}