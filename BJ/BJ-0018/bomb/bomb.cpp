#include<bits/stdc++.h>
#define F(i,a,b) for(int i=(a),i##end=(b);i<=i##end;++i)
#define dF(i,a,b) for(int i=(a),i##end=(b);i>=i##end;--i)
#define ll long long
#define ull unsigned long long
#define fi first
#define se second
#define mkp make_pair
#define pii pair<int,int>
#define all(x) x.begin(),x.end()
#define SZ(x) ((int)x.size())
#define inf 1000000000
#define infll 1000000000000000000ll
using namespace std;
template<typename T>inline void chkmax(T&x,const T&y){ x=max(x,y); }
template<typename T>inline void chkmin(T&x,const T&y){ x=min(x,y); }
bool ST;
void fre(){
	freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
}
const int maxn=200005,QR=1000005;
int testid;
int n,Q,dfn[maxn],tim,rev[maxn],dep[maxn],fa[maxn],ed[maxn];
vector<int>g[maxn];
ll ans[QR];
ll a[maxn],b[maxn],sa[maxn],mnb[maxn],premn[maxn],sufmn[maxn];
void dfs0(int u){
	dep[u]=dep[fa[u]]+1,rev[dfn[u]=++tim]=u,sa[u]=sa[fa[u]]+a[u],mnb[u]=b[u];
	for(int&v:g[u])if(v^fa[u])fa[v]=u,dfs0(v),chkmax(mnb[u],mnb[v]);
	ed[u]=tim;
}
int cmp(int x,int y){
	return dep[x]<=dep[y]?x:y;
}
int st[20][maxn];
int lca(int u,int v){
	if(u==v)return u;
	if((u=dfn[u])>(v=dfn[v]))swap(u,v);
	int t=31^__builtin_clz(v-u++);
	return cmp(st[t][u],st[t][v-(1<<t)+1]);
}
int dis(int u,int v){
	return dep[u]+dep[v]-(dep[lca(u,v)]<<1);
}
ll qsum(int u,int v){
	int t=lca(u,v);
	return sa[u]+sa[v]-(sa[t]<<1)+a[t];
}
pii mrg(pii x,pii y){
	if(!x.fi)return y;
	if(!y.fi)return x;
	pii res=x;
	if(qsum(x.fi,y.fi)>qsum(res.fi,res.se))res=mkp(x.fi,y.fi);
	if(qsum(x.fi,y.se)>qsum(res.fi,res.se))res=mkp(x.fi,y.se);
	if(qsum(x.se,y.fi)>qsum(res.fi,res.se))res=mkp(x.se,y.fi);
	if(qsum(x.se,y.se)>qsum(res.fi,res.se))res=mkp(x.se,y.se);
	if(qsum(y.fi,y.se)>qsum(res.fi,res.se))res=mkp(y.fi,y.se);
	return res;
}
pii pred[maxn],sufd[maxn],subd[maxn];
ll f[maxn],f1[maxn];
pii merge(pii x,pii y){
	if(!x.fi)return y;
	if(!y.fi)return x;
	pii res=x;
	if(dis(x.fi,y.fi)>dis(res.fi,res.se))res=mkp(x.fi,y.fi);
	if(dis(x.fi,y.se)>dis(res.fi,res.se))res=mkp(x.fi,y.se);
	if(dis(x.se,y.fi)>dis(res.fi,res.se))res=mkp(x.se,y.fi);
	if(dis(x.se,y.se)>dis(res.fi,res.se))res=mkp(x.se,y.se);
	if(dis(y.fi,y.se)>dis(res.fi,res.se))res=mkp(y.fi,y.se);
	return res;
}
vector<pair<int,ll>>upd[maxn];
vector<pii>qu[maxn];
namespace BIT{
	ll t[maxn];
	inline void init(){
		F(i,0,n+1)t[i]=infll;
	}
	inline void upd(int x,ll y){
		++x;
		for(;x<=n+1;x+=x&(-x))chkmin(t[x],y);
	}
	inline ll qry(int x){
		++x;
		ll res=infll;
		for(;x;x&=(x-1))chkmin(res,t[x]);
		return res;
	}
}
bool vis[maxn];
ll up[maxn];
ll sol(){
	auto dfs1=[&](auto&self,int u,int f)->ll{
		ll mx=0,sc=0;
		ll res=0;
		for(int&v:g[u])if(vis[v]&&v!=f){
			chkmax(res,self(self,v,u));
			ll val=up[v];
			if(val>=mx)sc=mx,mx=val;
			else chkmax(sc,val);
		}
		up[u]=min(b[u],sc+mx+a[u]);
		chkmax(res,up[u]);
		return res;
	};
	ll mn=infll;
	F(i,1,n)if(vis[i])chkmin(mn,dfs1(dfs1,i,0));
	return mn;
}
void solve(int cid){
	cin>>n>>Q,tim=0;
	F(i,0,n+1)upd[i].clear(),qu[i].clear();
	F(i,1,n)g[i].clear();
	F(i,1,n)cin>>a[i]>>b[i],chkmin(a[i],b[i]);
	F(_,1,n-1){
		int u,v;cin>>u>>v,g[u].push_back(v),g[v].push_back(u);
	}
	dfs0(1);
	F(i,2,n)st[0][i]=fa[rev[i]];
	F(j,1,__lg(n))F(i,1,n-(1<<j)+1)st[j][i]=cmp(st[j-1][i],st[j-1][i+(1<<(j-1))]);
	premn[0]=sufmn[n+1]=0;
	F(i,1,n)premn[i]=max(premn[i-1],b[rev[i]]);
	dF(i,n,1)sufmn[i]=max(sufmn[i+1],b[rev[i]]);
	pred[0]=sufd[0]=mkp(0,0);
	F(i,1,n)pred[i]=mrg(pred[i-1],mkp(rev[i],rev[i]));
	dF(i,n,1)sufd[i]=mrg(sufd[i+1],mkp(rev[i],rev[i]));
	F(u,1,n){
		F(i,1,n)vis[i]=0;
		F(i,dfn[u],ed[u])vis[rev[i]]=1;
		f[u]=sol();
	}
	// dF(i,n,1){
	// 	int u=rev[i];
	// 	subd[u]=mkp(u,u);
	// 	for(int&v:g[u])if(v^fa[u])subd[u]=mrg(subd[u],subd[v]);
	// 	f[u]=min(mnb[u],qsum(subd[u].fi,subd[u].se));
	// }
	f1[1]=0;
	F(u,2,n){
		F(i,1,n)vis[i]=1;
		F(i,dfn[u],ed[u])vis[rev[i]]=0;
		f1[u]=sol();
	// 	pii D=mrg(pred[dfn[u]-1],sufd[ed[u]+1]);
	// 	f1[u]=min(max(premn[dfn[u]-1],sufmn[ed[u]+1]),qsum(D.fi,D.se));
	}
	vector<array<ll,3>>vec;
	F(i,1,n)vec.push_back({f[i],i,0});
	F(i,2,n)vec.push_back({f1[i],i,1});
	sort(all(vec)),reverse(all(vec));
	set<ll>st;
	F(i,1,n)st.insert(f[i]),st.insert(f1[i]);
	vector<array<ll,3>>U;
	auto sol=[&](ll lim){
		pii F;
		int cnt;
		auto dfs=[&](auto&self,int u)->void{
			++cnt,F=merge(F,mkp(u,u));
			for(int&v:g[u])if(v!=fa[u]&&f[v]>lim)self(self,v);
		};
		F(i,1,n)if(f1[i]<=lim){
			cnt=0,F=mkp(i,i);
			dfs(dfs,i);
			int x=cnt-1,y=x-dis(F.fi,F.se);
			U.push_back({x,y,lim});
		}
	};
	for(ll v:st)sol(v);
	BIT::init();
	for(auto&[x,y,val]:U)upd[x].push_back({y,val});
	F(i,1,Q){
		int x,y;cin>>x>>y;
		chkmin(x,n),chkmin(y,n);
		qu[x].push_back({y,i}),ans[i]=infll;
	}
	F(i,0,n){
		for(auto&[j,v]:upd[i])BIT::upd(j,v);
		for(auto&[j,id]:qu[i])ans[id]=BIT::qry(j);
	}
	F(i,1,Q)cout<<ans[i]<<' ';
	cout<<'\n';
}
bool ED;
signed main(){
	fre(),ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T=1;cin>>testid>>T;
	F(i,1,T)solve(i);
	cerr<<"time used: "<<((double)clock()/CLOCKS_PER_SEC)<<endl;
	cerr<<"memory used: "<<(abs(&ST-&ED)/1024.0/1024.0)<<" MiB"<<endl;
}
// g++ d.cpp -o a -std=c++17 -O2