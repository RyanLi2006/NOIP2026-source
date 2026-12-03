#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
const int N=505;
vector<int>G[N];vector<int>vec;
int dep[N],h[N],son[N],n,m,mn,mx,a[N],b[N],f[N],g[N],fa[N],anc[N],vis[N];
int gf(int u,int f,int ban)
{
	int x0=0,x1=0;
	for(int v:G[u])if(v!=f&&v!=ban)
	{
		int w=gf(v,u,ban);
		if(w>x0)x1=x0,x0=w;
		else if(w>x1)x1=w;
	}
	int w=min(a[u]+x0+x1,b[u]);mx=max(mx,w);
	return w;
}
void get(int u,int f,int ban){mx=0,gf(u,0,ban),mn=min(mn,mx);for(int v:G[u])if(v!=f&&v!=ban)get(v,u,ban);}
int calc(int u,int fa){mn=N,get(u,fa,fa);return mn;}
void dfs(int u,int fa){::fa[u]=fa;for(int v:G[u])if(v!=fa)f[v]=calc(v,u),g[v]=calc(u,v),dfs(v,u);}
void gb(int u,int fa,int x)
{
	vis[u]=1;
	for(int v:G[u])if(v!=fa)
	{
		if(v==::fa[u]&&g[u]>x)gb(v,u,x);
		if(v!=::fa[u]&&f[v]>x)gb(v,u,x);
	}
}
void gd(int u,int fa)
{
	dep[u]=dep[fa]+1,anc[u]=fa;
	for(int v:G[u])if(vis[v]&&v!=fa)gd(v,u);
}
void gl(int u,int fa)
{
	son[u]=0;
	for(int v:G[u])if(vis[v]&&v!=fa)
	{
		gl(v,u);
		if(h[v]>h[son[u]])son[u]=v;
	}
	for(int v:G[u])if(vis[v]&&v!=fa&&v!=son[u])vec.push_back(h[v]);
	h[u]=h[son[u]]+1;
}
void ATRI()
{
	cin>>n>>m;
	for(int i=1;i<=n;++i)G[i].clear(),cin>>a[i]>>b[i];
	for(int i=1,u,v;i<n;++i)cin>>u>>v,G[u].push_back(v),G[v].push_back(u);
	dfs(1,0);
	while(m--)
	{
		int x,y;cin>>x>>y;y+=2;
		int l=0,r=1e9,res=-1;
		auto chk=[&](int v)
		{
			int rt=0;
			for(int i=1;i<=n;++i){vis[i]=0;if(f[i]>v)rt=i;}
			if(!rt)return true;
			gb(rt,0,v),gd(rt,0);
			for(int i=1;i<=n;++i)if(vis[i])
				if(dep[i]>dep[rt])rt=i;
			gd(rt,0);
			for(int i=1;i<=n;++i)if(vis[i])
				if(dep[i]>dep[rt])rt=i;
			for(int t=dep[rt]/2;t;--t)rt=anc[rt];
			vec.clear(),gl(rt,0),vec.push_back(h[rt]-1);
			sort(vec.begin(),vec.end());
			int need=0;
			for(int x:vec)need+=x;
			for(int i=0;i<int(vec.size())-y;++i)need+=vec[i];
			return need<=x;
		};
		while(l<=r){int mid=l+r>>1;if(chk(mid))res=mid,r=mid-1;else l=mid+1;}
		cout<<res<<" ";
	}
	cout<<"\n";
}
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;cin>>c>>t;while(t--)ATRI();
	return 0;
}