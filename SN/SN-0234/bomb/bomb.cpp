#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[200010],b[200010],w,r,ans=0x3f3f3f3f3f3f3f3f;
bool vis[200010];
vector<int> vec[200010];

void dfs(int x,int cs1,int cs2)
{
	bool ff=1;
	for(int i=1;i<=n;i++) ff=(ff && vis[x]);
	if(ff) 
	{
		ans=0;
		return;
	}
	if(!cs1 && !cs2)
	{
		int mx=0;
		for(int i=1;i<=n;i++) if(!vis[i]) mx=max(mx,b[i]);
		ans=min(ans,mx);
		return;
	}
	if(cs1<w)
	{
		for(auto v:vec[x])
		{
			bool fl=(!vis[v]);
			if(fl) vis[v]=true;
			dfs(v,cs1+1,cs2);
			if(fl) vis[v]=false;
		}
	}
	if(cs2<r)
	{
		for(int i=1;i<=n;i++)
		{
			if(vis[i])
			{
				dfs(i,cs1,cs2+1);
			}
		}
	}
}

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) 
		{
			cin>>a[i]>>b[i];
			vec[i].clear();
		}
		int u,v;
		for(int i=1;i<n;i++)
		{
			cin>>u>>v;
			vec[u].push_back(v);
			vec[v].push_back(u);
		}
		while(q--)
		{
			cin>>w>>r;
			for(int i=1;i<=n;i++) 
			{
				memset(vis,false,sizeof(vis));
				vis[i]=true;
				dfs(i,0,0);
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
