//SN-0032 西安市铁一中学 蒋雨曦 
#include<bits/stdc++.h>
#define ll long long 
#define maxn 200005 
using namespace std;
ll c,T,n,Q,a[maxn],b[maxn],vis[20][1<<13],x,y,can[20],used[20],ans,v[maxn];
vector<ll> edge[maxn];
void dfs2(ll now,ll val)
{
	ll flag=0;
	for(int i=1;i<=n;i++) if(!can[i]&&!used[i])
	{
		vector<ll> q; flag=1;
		ll num=0; for(auto to:edge[i]) if(!can[to]&&!used[to]) num++; else q.push_back(v[to]);
		if(num<=1)
		{
			sort(q.begin(),q.end(),greater<ll>());
			ll tt=0; if(q.size()>=1) tt+=q[0];
			if(q.size()>=2) tt+=q[1];
			used[i]=1; v[i]=min(a[i]+tt,b[i]);
			dfs2(now+1,max(val,v[i]));
			used[i]=0; v[i]=0;
		}
	}
	if(!flag) ans=min(ans,val);
}
void dfs(ll now,ll x,ll y)
{
	can[now]=1; ll flag=0;
	if(y)
	{
		for(auto to:edge[now]) if(!can[to]) dfs(to,x,y-1),flag=1;
	}
	if(x)
	{
		for(int i=1;i<=n;i++) if(!can[i]) dfs(i,x-1,y),flag=1;
	}
	if(!flag)
	{
		memset(used,0,sizeof(used)); dfs2(1,0);
	}
	can[now]=0;
}
int main()
{
	ios::sync_with_stdio(false); cin.tie(0);
	freopen("bomb.in","r",stdin); freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>Q; for(int i=1;i<=n;i++) edge[i].clear();
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++)
		{
			ll u,v; cin>>u>>v;
			edge[u].push_back(v);
			edge[v].push_back(u);
		}
		while(Q--)
		{
			cin>>x>>y; ans=1e18;
			for(int i=1;i<=n;i++) memset(can,0,sizeof(can)),memset(v,0,sizeof(v)),dfs(i,y,x);
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
