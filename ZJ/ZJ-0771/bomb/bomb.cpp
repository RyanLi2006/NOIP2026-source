#include<bits/stdc++.h>
using namespace std;
long long ans;
int c,t,n,q,cnt;
vector<int> g[200005];
bool vis[200005],is[200005];
int a[200005],b[200005],xw[200005];
void dfs1(int x,long long sum)
{
	if(x==n-cnt+1)
	{
		ans=min(ans,sum);
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(is[i]) continue;
		is[i]=1;
		long long w=0,mx=0,scmx=0;
		for(int j=0;j<g[i].size();j++)
		{
			int v=g[i][j];
			if(!is[v]) continue;
			if(xw[v]>mx) scmx=mx,mx=xw[v];
			else if(xw[v]>scmx) scmx=xw[v];
		}
		w=min(1ll*b[i],a[i]+mx+scmx);
		xw[i]=w;
		dfs1(x+1,max(sum,w));
		is[i]=0; xw[i]=-1e9;
	}
}
void check()
{
	for(int i=1;i<=n;i++) xw[i]=-1e9;
	cnt=0;
	for(int i=1;i<=n;i++)
	{
		if(vis[i]) is[i]=1,xw[i]=0,cnt++;
		else is[i]=0;
	}
	dfs1(1,0);
	return;
}
void dfs(int x,int sumw,int sumr)
{
	if(sumw==0&&sumr==0)
	{
		check();
		return;
	}
	if(sumw)
	{
		for(int i=0;i<g[x].size();i++)
		{
			int v=g[x][i];
			int lst=vis[v];
			vis[v]=1;
			dfs(v,sumw-1,sumr);
			vis[v]=lst;
		}
	}
	if(sumr)
		for(int i=1;i<=n;i++)
			if(vis[i]) dfs(i,sumw,sumr-1);
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=1;i<=n;i++)
			cin >> a[i] >> b[i];
		for(int i=1;i<n;i++)
		{
			int u,v; cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--)
		{
			int w,r; cin >> w >> r;
			if(w>=2*(n-1))
			{
				cout << "0 ";
				continue;
			}
			ans=9e18;
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=n;j++)
					vis[j]=0;
				vis[i]=1;
				dfs(i,w,r);
			}
			cout << ans << " ";
		}
		cout << "\n";
	}
	return 0;
}
