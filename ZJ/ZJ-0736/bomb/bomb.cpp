#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb emplace_back
#define rep(i,j,k) for(int i=(j);i<=(k);++i)
const int M=2e5+5;
int n,q,a[M],b[M];
vector<int>g[M];
namespace pts8{
	const int N=14,K=(1<<12)+5;
	int limR,limW;
	int L[N],R[N],mi[N],mx[N];
	int f[N],cur[N],deg[N],dp[N];
	bitset<K>vis[N<<1][N][N],rea[N<<1][N];
	inline void dfs(int mask,int w,int r,int x){
		if(w>limW||r>limR) return;
		mask|=1<<(x-1);
		if(vis[w][r][x][mask])return;
		vis[w][r][x][mask]=rea[w][r][mask]=1;
		for(int y:g[x]) dfs(mask,w+1,r,y);
		for(int i=0;i<n;++i)
			if(mask&(1<<i)) dfs(mask,w,r+1,i+1);
	}
	inline void dfs1(int x,int fa){
		f[x]=fa;
		for(int y:g[x]) if(y!=fa) dfs1(y,x),++deg[x];
	}
	inline void main(){
		limW=2*(n-1),limR=n-1;
		rep(i,1,n) dfs(0,0,0,i);
		rep(j,0,limW) rep(k,0,limR){
			if(j) rea[j][k]|=rea[j-1][k];
			if(k) rea[j][k]|=rea[j][k-1];
		}
		dfs1(1,0);
		for(int w,r;q--;){
			scanf("%lld%lld",&w,&r);
			w=min(w,limW),r=min(r,limR);
			int ans=1e18;
			for(int i=1;i<(1<<n);++i) if(rea[w][r][i]){
				int res=0;
				rep(j,1,n) L[j]=a[j],R[j]=b[j],cur[j]=deg[j],mi[j]=mx[j]=0;
				for(int j=0;j<n;++j) if(i&(1<<j)) L[j+1]=R[j+1]=0;
				
				queue<int>q;
				for(int j=1;j<=n;++j) if(!cur[j]) q.emplace(j);
				while(q.size()){
					int x=q.front(); q.pop();
					dp[x]=min(L[x]+mx[x]+mi[x],R[x]);
					res=max(res,dp[x]);
					int y=f[x];
					if(dp[x]>=mx[y]) mi[y]=mx[y],mx[y]=dp[x];
					else if(dp[x]>=mi[y]) mi[y]=dp[x];
					if(--cur[y]==0) q.emplace(y);
				} ans=min(ans,res);
			} printf("%lld ",ans);
		} puts("");
		rep(i,1,n) deg[i]=0;
		rep(j,0,limW) rep(k,0,limR) rea[j][k].reset();
		rep(j,0,limW) rep(k,0,limR) rep(i,1,n) vis[j][k][i].reset();
	}
}
inline void OIer_WiFi(){
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;++i)
		scanf("%lld%lld",a+i,b+i);
	for(int i=1,u,v;i<n;++i){
		scanf("%lld%lld",&u,&v);
		g[u].pb(v),g[v].pb(u);
	}
	pts8::main();
	rep(i,1,n) g[i].clear();
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C,T; scanf("%lld%lld",&C,&T);
	while(T--) OIer_WiFi();
	return 0;
}
// 11:03 8pts