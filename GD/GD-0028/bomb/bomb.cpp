#include<algorithm>
#include<iostream>
#include<assert.h>
#include<numeric>
#include<cstring>
#include<vector>
#include<cstdio>
#include<queue>
#include<tuple>
#include<ctime>
#include<cmath>
#include<map>
#include<set>
#define infile(filename) freopen(filename".in","r",stdin)
#define outfile(filename) freopen(filename".out","w",stdout)
#define usefile(filename) infile(filename),outfile(filename)
using namespace std; typedef long long ll; typedef unsigned long long ull; typedef __int128 I;
inline char gc() { static const int BUF=1<<20; static char ch[BUF]={},*l=ch,*r=ch; return (l==r&&(r=(l=ch)+fread(ch,1,BUF,stdin),l==r))?EOF:*l++; }
template <typename T> void read(T &a) { static char ch,fushu; a=fushu=0; do ch=gc(); while(ch!='-'&&(ch<48||ch>57)); if(ch=='-') fushu=1,ch=gc(); do a=(a<<1)+(a<<3)+(ch^48),ch=gc(); while(ch>47&&ch<58); if(fushu) a=-a; }
template <typename T,typename ...Args> void read(T &a,Args &...args) { read(a),read(args...); }
template <typename T> void ckmax(T &a,T b) { if(a<b) a=b; }
template <typename T> void ckmin(T &a,T b) { if(b<a) a=b; }
const int N=200099,Q=1000099,inf=1e9+7;
bool ST;
int Tid,T,n,q,qw[Q]={},qr[Q]={},a[N]={},b[N]={},ans[Q]={},X[N]={},Y[N]={}; vector<int> G[N];
int fa[N]={},val[N][2]={},tag[N]={},ttag=0,XX[N]={},MXX;
void setup(int x) {
	for(auto y:G[x]) if(y!=fa[x])
		fa[y]=x,setup(y);
	return ;
}
void color(int x,int fa) {
	tag[x]=ttag;
	for(auto y:G[x]) if(y!=fa) color(y,x);
	return ;
}
void dfs(int x,int fa) {
	int fir=0,sec=0;
	for(auto y:G[x]) if(y!=fa&&tag[y]==ttag) {
		dfs(y,x);
		if(XX[y]>fir) sec=fir,fir=XX[y];
		else ckmax(sec,XX[y]);
	}
	XX[x]=min<ll>(ll(a[x])+fir+sec,b[x]);
	ckmax(MXX,XX[x]);
	return ;
}
int work(int x,int y) {
	int i,rey=inf;
	++ttag,color(x,y);
	rey=inf;
	for(i=1;i<=n;++i) if(tag[i]==ttag)
		MXX=0,dfs(i,0),ckmin(rey,MXX);
	return rey;
}
namespace taskBF {
	const int N=12;
	int dis[1<<N][N+1][N+1]={};
	void solve() {
		int i,j,S,x,t;
		memset(dis,63,(1<<n)*sizeof(dis[0]));
		priority_queue<tuple<int,int,int,int>,vector<tuple<int,int,int,int>>,greater<tuple<int,int,int,int>>> que;
		for(i=1;i<=n;++i) dis[1<<(i-1)][i][0]=0,que.push(make_tuple(0,1<<(i-1),i,0));
		while(!que.empty()) {
			auto [D,S,x,t]=que.top(); que.pop();
			if(dis[S][x][t]!=D) continue;
			for(auto y:G[x]) {
				if(dis[S|(1<<(y-1))][y][t]>D+1) {
					dis[S|(1<<(y-1))][y][t]=D+1;
					que.push(make_tuple(D+1,S|(1<<(y-1)),y,t));
				}
			}
			if(t<n) {
				for(i=1;i<=n;++i) if(S>>(i-1)&1) {
					if(dis[S][i][t+1]>D) {
						dis[S][i][t+1]=D;
						que.push(make_tuple(D,S,i,t+1));
					}
				}
			}
		}
		for(i=1;i<=q;++i) {
			for(S=1;S<(1<<n);++S) {
				bool ok=false;
				for(x=1;x<=n&&!ok;++x) for(t=0;t<=n&&t<=qr[i];++t)
					if(dis[S][x][t]<=qw[i]) { ok=true; break; }
				if(!ok) continue;
				int mx=0;
				for(j=1;j<n;++j) {
					if((S>>(X[j]-1)&1)&&!(S>>(Y[j]-1)&1))
						ckmax(mx,val[j][0]);
					if(!(S>>(X[j]-1)&1)&&(S>>(Y[j]-1)&1))
						ckmax(mx,val[j][1]);
				}
				ckmin(ans[i],mx);
			}
		}
		return ;
	}
}
#define DEBUG if(0)
namespace taskBF2 {
	const int N=509,inf=1e9+7;
	int f[N][N][2]={},sz[N]={},V,oldf[N][2]={}; int num[N*2]={},tnum=0,minn[N][N]={};
	int in[N]={},out[N]={};
	void dfs(int x,int fa) {
		sz[x]=1;
		memset(f[x],63,(n+1)*sizeof(f[x][0]));
		f[x][0][0]=0;
		for(auto y:G[x]) if(y!=fa) {
			dfs(y,x);
			memcpy(oldf,f[x],(sz[x]+1)*sizeof(oldf[0]));
			if(in[y]>num[V])
				memset(f[x],63,(sz[x]+sz[y]+1)*sizeof(f[x][0]));
			int i,j,t1,t2,e;
			for(i=0;i<=sz[x];++i) for(t1=0;t1<2;++t1) if(oldf[i][t1]<inf)
				for(j=0;j<=sz[y];++j) for(t2=0;t2<2;++t2) if(f[y][j][t2]<inf) {
					for(e=1;e<=2;++e)
						ckmin(f[x][i+j+((t2+e)&1)][(t1+e)&1],oldf[i][t1]+f[y][j][t2]+e);
				}
			sz[x]+=sz[y];
		}
		if(out[x]<=num[V]) {
			for(int i=0;i<=sz[x];++i) for(int t=0;t<2;++t)
				ckmin(minn[V][i+(t&1)],f[x][i][t]);
			DEBUG { printf("here\n"); }
		}
		DEBUG { int i,t; printf("f[%d]: ",x); for(i=0;i<=sz[x];++i) printf("(%d,%d) ",f[x][i][0],f[x][i][1]); printf("\n"); }
		return ;
	}
	void solve() {
		int i,j,bl,br,bm;
		for(i=1,tnum=0;i<n;++i) num[++tnum]=val[i][0],num[++tnum]=val[i][1];
		num[++tnum]=0;
		sort(num+1,num+1+tnum),tnum=unique(num+1,num+1+tnum)-num-1;
		memset(in,0,(n+1)<<2),memset(out,0,(n+1)<<2);
		for(i=1;i<n;++i) in[Y[i]]=val[i][0],out[Y[i]]=val[i][1];
		for(i=1;i<=tnum;++i) {
			V=i;
			DEBUG { printf("V=%d\n",V); }
			memset(minn[i],63,(n+1)<<2);
			dfs(1,0);
			for(j=1;j<=n;++j) ckmin(minn[i][j],minn[i][j-1]);
			DEBUG { printf("minn[%d]: ",i); for(j=0;j<=n;++j) printf("%d ",minn[i][j]); printf("\n"); }
		}
		for(i=1;i<=q;++i) {
			bl=1,br=tnum;
			while(bl<br) {
				bm=bl+br>>1;
				if(minn[bm][min(n,2*(qr[i]-1))]<=qw[i])
					br=bm;
				else bl=bm+1;
			}
			ans[i]=num[bl];
		}
		return ;
	}
}
bool ED;
int main()
{
	usefile("bomb");
	cerr<<"Use memory: "<<((&ED)-(&ST))/1048576.0<<"MiB"<<endl;
	int i,x,y;
	read(Tid,T);
	for(int _=1;_<=T;++_) {
		read(n,q);
		for(i=1;i<=n;++i) G[i].clear();
		for(i=1;i<=n;++i) read(a[i],b[i]);
		for(i=1;i<n;++i) read(x,y),G[x].push_back(y),G[y].push_back(x),X[i]=x,Y[i]=y;
		for(i=1;i<=q;++i) read(qw[i],qr[i]);

		fa[1]=0,setup(1);
		for(i=1;i<n;++i) if(!(fa[Y[i]]==X[i])) swap(X[i],Y[i]);
		for(i=1;i<n;++i) val[i][0]=work(Y[i],X[i]),val[i][1]=work(X[i],Y[i]);

		memset(ans,63,(n+1)<<2);
		if(n<=12) taskBF::solve(); else
		if(n<=500) taskBF2::solve();
		for(i=1;i<=q;++i) printf("%d%c",ans[i]," \n"[i==q]);
	}
	cerr<<"Use time: "<<(double)clock()/CLOCKS_PER_SEC*1000.0<<"ms"<<endl;
	return 0;
}