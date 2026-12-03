#include<bits/stdc++.h>
constexpr int rSiz=1<<21;
char rBuf[rSiz],*p1=rBuf,*p2=rBuf;
#define gc() (p1==p2&&(p2=(p1=rBuf)+fread(rBuf,1,rSiz,stdin),p1==p2)?EOF:*p1++)
template<class T>void rd(T&x){
	char ch=gc();bool o=0;
	for(;ch<'0'||ch>'9';ch=gc())
		if(ch=='-')o=1;
	for(x=0;ch>='0'&&ch<='9';ch=gc())
		x=(x<<1)+(x<<3)+(ch^48);
	if(o)x=-x;
}
int O;
constexpr int _=2e5+5;
int n,q,a[_],b[_],f[_];
std::basic_string<int>e[_];
int fat[_],g[_];
void dfs0(int u,int fa){
	fat[u]=fa;
	for(int v:e[u])if(v^fa)dfs0(v,u);
}
bool ins[_];
void dfs1(int u,int fa){
	ins[u]=1;
	for(int v:e[u])if(v^fa)dfs1(v,u);
}
int mx;
int dfs2(int u,int fa){
	int x=0,y=0;
	for(int v:e[u])if(v^fa){
		int v=dfs2(v,u);
		if(v>=x)y=x,x=v;
		else if(v>y)y=x;
	}
	int val=std::min(0ll+x+y+a[u],0ll+b[u]);
	mx=std::max(mx,val);
	return val;
}
bool ins2[_];
int dfs3(int u){
	ins2[u]=1;int S=1<<(u-1);
	for(int v:e[u])if(ins[v]&&!ins2[v])S|=dfs3(v);
	return S;
}
bool vis[15][4096][30][15];
int ans;
void dfs(int u,int S,int x,int y){
	if(vis[u][S][x][y])return;
	vis[u][S][x][y]=1;
	ans=std::min(ans,f[S]);
	if(x)for(int v:e[u])dfs(v,S|(1<<(v-1)),x-1,y);
	if(y)for(int v=1;v<=n;++v)if(u^v&&S>>(v-1)&1)dfs(v,S,x,y-1);
}
void Diving1(){
	rd(n),rd(q);
	for(int i=1;i<=n;++i)e[i].clear();
	for(int i=1;i<=n;++i)rd(a[i]),rd(b[i]);
	for(int i=1,u,v;i<n;++i)rd(u),rd(v),e[u]+=v,e[v]+=u;
	dfs0(1,0);
	for(int u=1;u<=n;++u){
		for(int i=1;i<=n;++i)ins[i]=0;
		dfs1(u,fat[u]);
		mx=0;
		int S=0;
		for(int i=1;i<=n;++i)if(ins[i]){
			dfs2(i,0);
			S|=(1<<(i-1));
		}
		g[S]=mx;
		for(int i=1;i<=n;++i)ins[i]^=1;
		mx=0;S=0;
		for(int i=1;i<=n;++i)if(ins[i]){
			dfs2(i,0);
			S|=(1<<(i-1));
		}
		g[S]=mx;
	}
	for(int S=0;S<(1<<n);++S){
		for(int i=1;i<=n;++i)ins[i]=ins2[i]=0;
		for(int i=1;i<=n;++i)if(S>>(i-1)&1)ins[i]=1;
		f[S]=0;
		for(int x=1;x<=n;++x)if(ins[x]&&!ins2[x]){
			int T=dfs3(x);
			f[S]=std::max(f[S],g[T]);
		}
	}
	for(int x,y;q;--q){
		rd(x),rd(y);
		x=std::min(x,n+n-2);
		y=std::min(y,n);
		ans=2e9;
		memset(vis,0,sizeof vis);
		for(int i=1;i<=n;++i)dfs(i,1<<(i-1),x,y);
		printf("%d%c",ans," \n"[q==1]);
	}
}
#define fio(x) freopen(x ".in","r",stdin);freopen(x ".out","w",stdout);
int main(){
	fio("bomb");
	int T;rd(O),rd(T);
	for(;T;--T)Diving1();
}