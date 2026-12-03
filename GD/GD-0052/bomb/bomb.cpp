#include<bits/stdc++.h>
using namespace std;
template<typename T>
inline void read(T &x){
	x=0;
	int f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	x*=f;
	return;
}
template<typename T>
inline void write(T x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
	return;
}
bool Mbe;
#define fi first
#define se second
#define chkmin(x,y) (x=min(x,y))
#define chkmax(x,y) (x=max(x,y))
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> PII;
typedef pair<ll,int> PLI;
namespace Brute{
	const int N=2e3+5;
	const int inf=1e9;
	int n,q,u,v,r,par[N];
	ll w[N],f[N],g[N],b[N],a[N],h[N][N];
	vector<int> G[N];
	void dfs(int u,int fa){
		par[u]=fa;
		for(int v:G[u])
			if(v!=fa) dfs(v,u);
	}
	void dfs1(int u){
		g[u]=0;
		int fir=0,sec=0;
		for(int v:G[u]) 
			if(v!=par[u]){
				dfs1(v),chkmax(g[u],max(g[v],w[v]));
				if(w[v]>fir) fir=w[v];
				else if(w[v]>sec) sec=w[v];
			}
		w[u]=min(a[u]+fir+sec,b[u]);
	}
	void dfs2(int u,int fr,ll val,int rt){
		int fir=fr,sec=0,thi=0;
		ll firg=val,secg=0;
		for(int v:G[u])
			if(v!=par[u]){
				if(w[v]>fir) thi=w[v],sec=fir,fir=w[v];	
				else if(w[v]>sec) thi=sec,sec=w[v];
				else if(w[v]>thi) thi=w[v];
				if(g[v]>firg) secg=firg,firg=g[v];
				else if(g[v]>secg) secg=g[v];
			} 
		chkmin(f[rt],max({val,min(a[u]+fir+sec,b[u]),g[u]}));
		for(int v:G[u])
			if(v!=par[u]){
				if(w[v]==fir) dfs2(v,min(a[u]+sec+thi,b[u]),max({val,min(a[u]+sec+thi,b[u]),g[v]==firg?secg:firg}),rt); 
				else if(w[v]==sec) dfs2(v,min(a[u]+fir+thi,b[u]),max({val,min(a[u]+fir+thi,b[u]),g[v]==firg?secg:firg}),rt); 
				else dfs2(v,min(a[u]+fir+sec,b[u]),max({val,min(a[u]+fir+sec,b[u]),g[v]==firg?secg:firg}),rt); 
			}
	}
	void dfs3(int u){
		for(int v:G[u]){
			if(v==par[u]) continue;
			dfs3(v);
			
		}
	}
	void solve(){
		read(n),read(q);
		for(int i=1;i<=n;++i) read(a[i]),read(b[i]);
		for(int i=1;i<n;++i){
			read(u),read(v);
			G[u].emplace_back(v);
			G[v].emplace_back(u);
		}
		dfs(1,0);
		for(int i=1;i<=n;++i) g[i]=w[i]=0,f[i]=inf; 
		for(int i=1;i<=n;++i) dfs1(i),dfs2(i,0,0,i);
		ll ans=inf;
		for(int v:G[1]) chkmin(ans,f[v]);
		while(q--){
			read(v),read(r);
			write(ans),putchar(' ');
		}	
		putchar('\n');
	}
}
bool Med;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c=1,T=1;
	read(c),read(T);
	while(T--){
		if(c<=2) Brute::solve();
//		else if(c<=10) Square::solve();
//		else if(15<=c&&c<=16) Link::solve();
	}
	return 0;
}
