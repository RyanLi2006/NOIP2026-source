#include<bits/stdc++.h>
#define int long long
#define inf 1e18
#define rep(i,a,b) for(int i=(a);i<=(int)(b);i++)
#define per(i,a,b) for(int i=(a);i>=(int)(b);i--)
#define all(v) v.begin(),v.end()
#define pb emplace_back
#define lb(x) ((x) & -(x))
#define mkp make_pair
#define fi first
#define se second
using namespace std;
const int N=5e5+10;
int n,Q,a[N],b[N],wl[N];
vector<int> G[N];
bool vis[N],ned[N];
int cres=inf;
vector<int> pth;
void dfs(int x,int smax)
{
	if(smax>=cres) return;
	vector<int> cur;
	for(auto y:G[x]) if(vis[y]) cur.pb(wl[y]);
	if(cur.size()<G[x].size()-1) return;
	sort(all(cur)),reverse(all(cur));
	if(cur.size()==0) wl[x]=min(a[x],b[x]);
	else if(cur.size()==1) wl[x]=min(a[x]+cur[0],b[x]);
	else wl[x]=min(a[x]+cur[0]+cur[1],b[x]);
	bool flg=1;
	smax=max(smax,wl[x]);
	rep(i,1,n) if(!vis[i]) vis[i]=1,flg=0,pth.pb(i),dfs(i,max(smax,wl[x])),vis[i]=0,pth.pop_back();
	if(flg) cres=min(cres,smax);
}
map<int,int> mp;
int getval(int S)
{
	if(!S) return 0;
	if(mp.count(S)) return mp[S];
	rep(i,1,n) vis[i]=0,wl[i]=0;
	rep(i,1,n) if(!((S>>(i-1))&1)) vis[i]=1;
	cres=inf;
	rep(i,1,n) if(!vis[i]) vis[i]=1,pth.pb(i),dfs(i,0),pth.pop_back(),vis[i]=0;
	return mp[S]=cres;
}
int fa[N],dep[N],idx,dfn[N];
void dfs1(int x,int f)
{
	fa[x]=f,dep[x]=dep[f]+1,dfn[x]=++idx;
	for(auto y:G[x]) if(y!=f) dfs1(y,x);
}
int lca(int x,int y)
{
	if(dep[x]<dep[y]) swap(x,y);
	while(dep[x]>dep[y]) x=fa[x];
	if(x==y) return x;
	while(x!=y) x=fa[x],y=fa[y];
	return x;
}
bool chk(int S,int w,int r)
{
	if(!S) return 1; 
	vector<int> tmp,cur,val;
	rep(i,1,n) if(((S>>(i-1)))&1) tmp.pb(i),cur.pb(i);
	if(cur.size()<=1) return 1;
	for(auto rt:tmp)
	{
		int res=0;
		idx=0,dfs1(rt,0);
		sort(all(cur),[&](int x,int y){return dfn[x]<dfn[y];});
		rep(i,0,cur.size()-2)
		{
			int lc=lca(cur[i],cur[i+1]);
			res+=dep[cur[i]]+dep[cur[i+1]]-2*dep[lc];
			val.pb(dep[cur[i]]-dep[lc]);
		}
		sort(all(val));
		per(i,val.size()-1,max((int)val.size()-r,0ll)) res-=val[i];
		if(res<=w) return 1;
	}
	return 0;
}
int calc(int w,int r)
{
	int res=inf,U=(1<<n)-1;
	rep(S,0,(1<<n)-1)
	{
		if(!chk(S,w,r)) continue;
		rep(i,1,n) vis[i]=0;
		res=min(res,getval(U^S));
	}
	return res;
}
void solve()
{
	mp.clear();
	cin>>n>>Q;
	rep(i,1,n) cin>>a[i]>>b[i];
	rep(i,1,n-1)
	{
		int u,v; cin>>u>>v;
		G[u].pb(v),G[v].pb(u);
	}
	idx=0,dfs1(1,0);
	rep(i,1,Q)
	{
		int w,r; cin>>w>>r;
		cout<<calc(w,r)<<" ";
	}
	cout<<"\n";
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int c,T; cin>>c>>T;
	while(T--) solve();
	return 0;
}