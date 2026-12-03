#include <bits/stdc++.h>
#define fo(i,l,r) for(int i(l); i<=(r); ++i)
#define fu(i,l,r) for(int i(l); i<(r); ++i)
#define fd(i,l,r) for(int i(l); i>=(r); --i)
#define pb push_back
#define il inline
#define sz(x) (int((x).size()))
#define File "bomb"
using ll=long long;
using namespace std;
const int N=15,inf=1e9;
int tid,n,q,a[N],b[N];
int f[1<<12][2*N][N][N];
vector<int> e[N];
int fa[N];
int g[N][N];
bool bz[N];
int c[N];
void dfs(int u,int p) {
	fa[u]=p;
	for(auto v : e[u]) if(v!=p) dfs(v,u);
}
void dfs2(int u,int p) {
	bz[u]=1;
	for(auto v : e[u]) if(v!=p) dfs2(v,u);
}
void dfs3(int u,int p) {
	array<int,2> mx{0,0};
	for(auto v : e[u]) if(bz[v]&&v!=p) {
		dfs3(v,u);
		if(c[v]>mx[0]) mx[1]=mx[0],mx[0]=c[v];
		else mx[1]=max(mx[1],c[v]);
	}
	c[u]=min<ll>(b[u],0ll+a[u]+mx[0]+mx[1]);
	// cerr<<mx[0]<<' '<<mx[1]<<' '<<a[u]<<' '<<b[u]<<'\n';
	// assert(c[u]>=a[u]);
}
int calc(int u,int p) {
	if(g[u][p]!=-1) return g[u][p];
	// cerr<<"calcing "<<u<<' '<<p<<'\n';
	g[u][p]=inf;
	fo(i,1,n) bz[i]=0;
	dfs2(u,p);
	fo(i,1,n) if(bz[i]) {
		dfs3(i,0);
		// assert(c[i]>=a[i]);
		int res=0;
		fo(j,1,n) if(bz[j]) res=max(res,c[j]);
		g[u][p]=min(g[u][p],res);
	}
	// cerr<<"calced\n";
	return g[u][p];
}
void solve() {
	cin>>n>>q;
	fo(i,1,n) cin>>a[i]>>b[i];
	fo(i,1,n-1) {
		int u,v;
		cin>>u>>v;
		e[u].pb(v);
		e[v].pb(u);
	}
	// cerr<<"begin\n";
	memset(g,-1,sizeof(g));
	fo(tt,1,q) {
		int mv,tr;
		cin>>mv>>tr;
		mv=min(mv,2*(n-1));
		tr=min(tr,n);
		memset(f,0,sizeof(f));
		fu(u,0,n) f[1<<u][mv][tr][u]=1;
		int ans=inf;
		fu(s,1,1<<n) fd(i,mv,0) fd(j,tr,0) fu(u,0,n) if(f[s][i][j][u]) {
			if(j) {
				fu(v,0,n) if(s>>v&1) f[s][i][j-1][v]=1;
			}
			if(i) {
				for(auto v : e[u+1]) f[s|1<<v-1][i-1][j][v-1]=1;
			}
			// cerr<<i<<' '<<j<<' '<<u<<'\n';
			if(!i&&!j) {
				int rt=0;
				while(~s>>rt&1) ++rt;
				dfs(rt+1,0);
				int res=0;
				fu(u,0,n) if(u!=rt&&(~s>>u&1)&&(s>>fa[u+1]-1&1)) res=max(res,calc(u+1,fa[u+1]));
				// cerr<<rt+1<<' '<<s<<' '<<res<<'\n';
				ans=min(ans,res);
			}
		}
		cout<<ans<<" \n"[tt==q];
	}
}
void clear() {
	fo(i,1,n) e[i].clear();
}
int main() {
	freopen(File".in","r",stdin);
	freopen(File".out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int Tc;
	cin>>tid>>Tc;
	while(Tc--) solve(),clear();
	return 0;
}