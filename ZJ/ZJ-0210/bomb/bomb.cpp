#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=2e5+10;
int power[N], a[N], b[N], n, q, ans;
vector<int> g[N];
bool vis[N];
void solve(int cnt)
{
	if(cnt==n)
	{
		int mx=0;
		for(int i=1;i<=n;i++) mx=max(mx, power[i]);
		ans=min(ans, mx);
		return ;
	}
	for(int i=1;i<=n;i++)
	{
		if(vis[i]) continue;
		int tmp=0, mx1=0, mx2=0;
		for(auto j:g[i]) if(!vis[j]) tmp++;
		if(tmp>1) continue;
		for(auto j:g[i]) if(vis[j])
		{
			if(power[j]>mx1) mx2=mx1, mx1=power[j];
			else if(power[j]>mx2) mx2=power[j];
		}
		power[i]=min(a[i]+mx1+mx2, b[i]);
		vis[i]=1;
		solve(cnt+1);
		vis[i]=0;
		power[i]=0;
		break;
	}
}
void dfs(int x, int w, int r, int cnt)
{
	if(ans==0) return ;
	if(!w&&!r)
	{
		solve(cnt);
		return ;
	}
	if(cnt==n)
	{
		solve(cnt);
		return ;
	}
	if(w)
	{
		for(auto y:g[x])
		{
			bool flag=0;
			if(!vis[y]) flag=1, cnt++, vis[y]=1;
			dfs(y, w-1, r, cnt);
			if(flag) cnt--, vis[y]=0;
		}
	}
	if(r)
	{
		for(int i=1;i<=n;i++)
			if(vis[i]) dfs(i, w, r-1, cnt);
	}
}
signed main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i], g[i].clear(), vis[i]=0;
		for(int i=1;i<n;i++)
		{
			int u, v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--)
		{
			ans=1e18;
			int w, r;
			cin>>w>>r;
			for(int i=1;i<=n;i++) vis[i]=1, dfs(i, w, r, 1), vis[i]=0;
			cout<<ans;
			if(q) cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}