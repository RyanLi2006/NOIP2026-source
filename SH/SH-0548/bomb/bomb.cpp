//(4?)
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
const int M=4e5+5;
int n,q;
int a[N],b[N];
int head[N],nxt[M],to[M],tot=1;
void add_edge(int u,int v)
{
	nxt[++tot]=head[u];
	to[tot]=v;
	head[u]=tot;
}
int visited[N];
int len,w,r;
int bomb[N],deg[N],vis[N];
int ans=INT_MAX;
int weili[N];
int calc()
{
	int ret=0;
	for(int i=1;i<=n;i++) vis[i]=weili[i]=0;
	queue<int> q;
	for(int i=1;i<=n;i++)
		if(deg[i]<=1&&bomb[i]>0) q.push(i);
//	cerr<<q.size()<<'\n';
	while(!q.empty())
	{
		int u=q.front(); q.pop();
		vis[u]=1;
		int mv=0,mx=0;
		for(int i=head[u];i;i=nxt[i])
		{
			int v=to[i];
			if(bomb[v]>0&&vis[v])
			{
				if(weili[v]>mv)
				{
					mx=mv;
					mv=weili[v];
				}
				else if(weili[v]>mx) mx=weili[v];
			}
			else if(bomb[v]>0)
			{
				deg[v]--;
				if(deg[v]<=1) q.push(v);
			}
		}
		weili[u]=min(b[u],a[u]+mv+mx);
		ret=max(ret,weili[u]);
		if(ret>=ans) return ret;
	}
	return ret;
}
void dfs(int u,int rw,int rr)
{
	if(rw<0)
	{
//		cerr<<"--- "<<u<<'\n';
		for(int i=1;i<=n;i++) deg[i]=0; 
		for(int i=2;i<=tot;i+=2)
		{
			int u=to[i],v=to[i^1];
			if(bomb[u]>0&&bomb[v]>0)
				deg[u]++,deg[v]++;
		}
//		for(int i=1;i<=n;i++) cerr<<deg[i]<<' '<<bomb[i]<<'\n';
		
		ans=min(ans,calc());
		return;
	}
	bomb[u]--;
	visited[++len]=u;
	for(int i=head[u];i;i=nxt[i])
		dfs(to[i],rw-1,rr);
	if(rr>0) for(int i=1;i<=len;i++) if(visited[i]!=u)dfs(visited[i],rw,rr-1);
	bomb[u]++;
	len--;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	int c,T; cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<=n;i++) head[i]=0; tot=0;
		for(int i=1;i<n;i++)
		{
			int u,v; cin>>u>>v;
			add_edge(u,v);add_edge(v,u);
		}
		while(q--)
		{
			cin>>w>>r;
			ans=INT_MAX;
			if(c<=2)
			{
				for(int i=1;i<=n;i++) bomb[i]=1;
				for(int i=1;i<=n;i++)
					dfs(i,w,r);
				cout<<ans<<' ';
			}
		}
	}
	return 0;
}
/*
0 1
5 1
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0

0 1
7 1
1 100
2 100
3 100
4 1
100 100
0 100
1 0
1 2
1 3
1 4
1 5
1 6
1 7
0 0

*/
