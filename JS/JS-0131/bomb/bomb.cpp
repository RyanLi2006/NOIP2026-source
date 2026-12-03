#include<bits/stdc++.h>
using namespace std;
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
int c,t,n,q,a[505],b[505],dp[505][505][505],fa[505],val[505],dd[505][505],siz[505],maxn[505];
vector<int> g[505];
void dfs(int x,int f)
{
	int s[505],cnt=0;
	fa[x]=f;
	for(int y:g[x])
		if(y!=f)
			dfs(y,x),s[++cnt]=val[y],maxn[x]=max(maxn[x],val[y]);
	sort(s+1,s+cnt+1);
	if(cnt==0) val[x]=a[x];
	else if(cnt==1) val[x]=min(a[x]+s[cnt],b[x]);
	else val[x]=min(a[x]+s[cnt]+s[cnt-1],b[x]);
	maxn[x]=max(maxn[x],val[x]);
}
void dfs1(int x,int f)
{
	siz[x]=1;
	for(int y:g[x])
		if(y!=f)
			dfs1(y,x),siz[x]+=siz[y];
	for(int i=0;i<=g[x].size();i++)
		for(int j=0;j<=siz[x];j++)
			dd[i][j]=inf;
	int now=0,tot=0;
	for(int y:g[x])
		if(y!=f)
		{
			int lst=tot;
			now++;tot+=siz[y];
			for(int i=now;i>=1;i--)
			{
				for(int j=tot;j>=0;j--)
					for(int k=max(0ll,j-lst);k<=j&&k<=siz[y];k++)
						dd[i][j]=min(dd[i][j],min(dp[y][k],dd[i-1][j-k]));
			}
			for(int i=now;i>=0;i--)
				for(int j=tot;j>=0;j--)
					dd[i][j]=min(dd[i][j],min(dd[i][j],maxn[y]));
		}
	for(int i=0;i<=siz[x];i++)
		for(int j=0;j<=siz[x];j++)
			dp[x][i][j]=min(dp[x][i][j],);
}
signed main()
{
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>b[i];
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)
				for(int k=0;k<=n;k++)
					dp[i][j][k]=inf;
		for(int i=1;i<n;i++)
		{
			int u,v;cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		dfs(1,0);
		dfs1(1,0);
		while(q--)
		{
			int w,r,ans=inf;
			for(int i=0;i<=w;i++)
				for(int j=0;j<=r;j++)
					ans=min(ans,dp[i][j]);
		}
	}
	return 0;
}
