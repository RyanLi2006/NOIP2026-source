#include<bits/stdc++.h>
#define int long long
#define N 200005
using namespace std;

int n,q,ans,x[N],a[N],b[N];
bool vis[N];
vector<int> g[N],all;
void dfs(int u,int w,int r,int sum)
{
	all.push_back(u);
	if (w)
	{
		for (int v:g[u])
		{
			int t=vis[v];
			if (!vis[v]) vis[v]=1;
			x[v]=0,dfs(v,w-1,r,0);
			vis[v]=t;
		}
	}
	if (r)
	{
		for (int t:all)
			x[t]=0,dfs(t,w,r-1,0);
	}
	if (!w && !r)
	{
		bool ok=1;
		for (int i=1;i<=n;i++)
		{
			if (!vis[i])
			{
				ok=0;
				break;
			}
		}
		if (ok) {ans=min(ans,sum); return;}
		for (int i=1;i<=n;i++)
		{
			if (vis[i]) continue;
			int cnt=0,mx=0,se=0;
			for (int u:g[i])
			{
				if (!vis[u]) cnt++;
				else
				{
					if (x[u]>=mx) se=mx,mx=x[u];
					else if (x[u]>se) se=x[u];
				}	
			}
			if (cnt>1) continue;
			x[i]=min(a[i]+mx+se,b[i]);
			for (int u:g[i])
			{
				if (!vis[u])
					vis[u]=1,dfs(u,0,0,max(sum,x[i])),vis[u]=0;
			}
		}
	}
	all.pop_back();
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while (T--)
	{
		cin >> n >> q;
		for (int i=1;i<=n;i++)
		{
			g[i].clear();
			cin >> a[i] >> b[i];
		}
		int u,v;
		for (int i=1;i<n;i++)
		{
			cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		int w,r;
		while (q--)
		{
			cin >> w >> r;
			ans=1e18;
			for (int i=1;i<=n;i++)
				x[i]=0,dfs(i,w,r,0);
			cout << ans << '\n';
		}
	}
	return 0;
}
