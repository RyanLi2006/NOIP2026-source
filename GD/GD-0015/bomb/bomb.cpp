#include<bits/stdc++.h>
using namespace std;bool Mbe;
namespace MAOJUN{

typedef long long ll;
// const int N=2e5+5,Q=1e6+5;
const int N=15,Q=15;
int n,q,a[N],b[N],eu[N],ev[N],qw[Q],qr[Q];
const int E=N<<1;
int tt,hd[N],to[E],ns[E];
inline void Add(int u,int v){to[++tt]=v;ns[tt]=hd[u];hd[u]=tt;}
#define go(ck) for(int i=hd[u];i;i=ns[i])if(int v=to[i];ck)

const int S=1<<12;
bool mk[S];
bool vs[S][N][N*2][N];
void dfs(int s,int u,int w,int r){
	if(vs[s][u][w][r])return;
	vs[s][u][w][r]=mk[s]=1;
	if(!w)return;
	if(r)for(int v=1;v<=n;v++)if(u!=v&&s>>v-1&1)dfs(s,v,w,r-1);
	go(~s>>v-1&1)dfs(s|1<<v-1,v,w-1,r);
}
typedef vector<int> vi;
#define eb emplace_back
#define RG(x) x.begin(),x.end()
int ds[N];
inline int fd(int x){for(;x^ds[x];x=ds[x]=ds[ds[x]]);return x;}
vi vc[N];bool MK[N];int dp[N];
inline void slv(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)scanf("%d%d",&a[i],&b[i]);
	tt=0;memset(hd+1,0,n<<2);
	for(int i=1,u,v;i<n;i++){
		scanf("%d%d",&u,&v);
		eu[i]=u;ev[i]=v;Add(u,v);Add(v,u);
	}
	for(int w,r;q--;){
		scanf("%d%d",&w,&r);
		w=min(w,n*2);r=min(r,n);
		for(int s=0;s<1<<n;s++)memset(vs[s],0,sizeof*vs);
		memset(mk,0,1<<n);
		for(int i=1;i<=n;i++)dfs(1<<i-1,i,w,r);
		int As=1e9;
		for(int s=1;s<1<<n;s++)if(mk[s]){
			iota(ds+1,ds+n+1,1);
			for(int i=1;i<n;i++){
				int u=eu[i],v=ev[i];
				if(~s>>u-1&1&&~s>>v-1&1)ds[fd(u)]=fd(v);
			}
			for(int i=1;i<=n;i++)vc[i].clear();
			for(int u=1;u<=n;u++)if(~s>>u-1&1)vc[fd(u)].eb(u);
			// if(s==1)puts("!");
			int Mx=0;
			for(int i=1;i<=n;i++)if(!vc[i].empty()){
				for(int j=1;j<=n;j++)MK[j]=0;
				for(int u:vc[i])MK[u]=1;
				int Mn=1e9;
				for(int u:vc[i]){
					function<void(int,int)>df=[&](int u,int f){
						vi g;
						go(MK[v]&&v^f){df(v,u);g.eb(dp[v]);}
						sort(RG(g),greater<int>());
						dp[u]=b[u];
						if(g.size()==0)dp[u]=min(dp[u],a[u]);
						if(g.size()==1)dp[u]=min(dp[u],a[u]+g[0]);
						if(g.size()>=2)dp[u]=min<ll>(dp[u],(ll)a[u]+g[0]+g[1]);
					};df(u,0);
					int x=0;
					for(int v:vc[i])x=max(x,dp[v]);
					Mn=min(Mn,x);
				}
				Mx=max(Mx,Mn);
			}
			As=min(As,Mx);
		}
		printf("%d ",As);
	}
	puts("");
}
inline void main(){int T;scanf("%*d%d",&T);while(T--)slv();}

}bool Med;int main(){
#ifdef IO
	freopen("D/bomb3.in","r",stdin);
	freopen(".out","w",stdout);
#endif
#ifdef TM
	atexit([]{fprintf(stderr,"%.lfms\n%lfMB\n",clock()*1000./CLOCKS_PER_SEC,(&Mbe-&Med)/1024./1024);});
#else
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
#endif
	MAOJUN::main();
	return 0;
}