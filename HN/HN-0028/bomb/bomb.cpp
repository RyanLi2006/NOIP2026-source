#include<bits/stdc++.h>
using namespace std;
#define qwe(i,l,r) for(int i=(l);i<=(r);++i)
#define ewq(i,l,r) for(int i=(l);i>=(r);--i)
#define qwex(e,x) for(int e=(x);e;e=ne[e])
#define int ll
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define pc __builtin_popcountll
#define ppc __builtin_popcount
#define i128 __int128
#define low(x) ((x)&(-x))
#define fir first
#define sec second
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		f=ch=='-'?-f:f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return f*x;
}
const int N=2005;
int h[N],ne[N<<1],t[N<<1],cnt=1;
void add_edge(int x,int y){
	t[++cnt]=y;
	ne[cnt]=h[x];
	h[x]=cnt;
}
int n,q;
int a[N],b[N],dep[N];
int f[N][N];
bool v[N];
int c[N],top,d[N];
void dfs2(int u,int fa){
	int op=0;
	qwex(e,h[u]){
		if(t[e]==fa)continue;
		dfs2(t[e],u);
		++op;
	}
	if(op==0||(op==1&&v[u]))c[++top]=u;
}
int dfs3(int u,int fa,int mx,int cmx){
	int x=min(b[u],a[u]+mx+cmx);
	if(x>mx){
		cmx=mx;
		mx=x;
	}
	else if(x>cmx)cmx=x;
	qwex(e,h[u]){
		if(t[e]==fa||v[t[e]])continue;
		x=max(dfs3(t[e],u,mx,cmx),x);
	}
	return x;
}
void dfs(int u,int fa){
	qwex(e,h[u]){
		if(t[e]==fa)continue;
		v[u]=v[t[e]]=1;
		top=0;
		dfs2(u,t[e]);
		qwe(i,1,top)f[u][t[e]]=min(dfs3(c[i],0,0,0),f[u][t[e]]);
		
		top=0;
		dfs2(t[e],u);
		qwe(i,1,top)f[t[e]][u]=min(dfs3(c[i],0,0,0),f[t[e]][u]);
		v[u]=v[t[e]]=0;
		dfs(t[e],u);
	}
}
int g[N][22],lg[N],dfn[N],tot;

void dfs1(int u,int fa,int x){
	g[dfn[u]=++tot][0]=fa;
	dep[u]=dep[fa]+1;
	if(f[u][fa]>x){
		c[++top]=u;
	}
	qwex(e,h[u]){
		if(t[e]==fa)continue;
		dfs1(t[e],u,x);
	};
}
int lca(int x,int y){
	if(x==y)return x;
	if(dfn[x]>dfn[y])swap(x,y);
	int xx=dfn[x]+1,yy=dfn[y];
	int z=lg[yy-xx+1];
	if(dep[g[xx][z]]<dep[g[yy-(1<<z)+1][z]])return g[xx][z];
	return g[yy-(1<<z)+1][z];
}
int dis(int x,int y){
	return dep[x]+dep[y]-dep[lca(x,y)]*2;
}
bool check(int u,int k,int x,int y){
	top=tot=0;
	dfs1(u,0,k);
	qwe(j,1,lg[n]){
		qwe(i,1,n-(1<<j)+1){
			if(dep[g[i][j-1]]<dep[g[i+(1<<j-1)][j-1]])g[i][j]=g[i][j-1];
			else g[i][j]=g[i+(1<<j-1)][j-1];
		}
	}
	c[++top]=u;
	int ans=0;
	qwe(i,1,top)ans+=(dep[c[i]]-1)*2;
	qwe(i,1,top-1)d[i]=dis(c[i],lca(c[i],c[i+1]));
	++y;
	sort(d+1,d+top,greater<int>());
	//~ if(k==2){
		//~ qwe(i,1,top)cout<<c[i]<<' ';
		//~ qwe(i,1,top-1)cout<<d[i]<<' ';
		//~ cout<<ans<<'\n';
		//~ cout<<'\n';
	//~ }
	qwe(i,1,min(top-1,y))ans-=d[i];
	return ans<=x;
}
void solve(){
	qwe(i,1,n)h[i]=0;
	cnt=1;
	n=read();q=read();
	qwe(i,0,n)qwe(j,0,n)f[i][j]=1e12;
	qwe(i,1,n)a[i]=read();
	qwe(i,1,n)b[i]=read();
	qwe(i,1,n-1){
		int x=read(),y=read();
		add_edge(x,y);
		add_edge(y,x);
	};
	dfs(1,0);
	qwe(i,1,n){
		top=0;
		dfs2(i,0);
		qwe(i,1,top)f[i][0]=min(f[i][0],dfs3(c[i],0,0,0));
	}
	
	//~ qwe(i,1,n){
		//~ qwe(j,1,n)cout<<f[i][j]<<' ';
		//~ cout<<'\n';
	//~ };
	while(q--){
		int x=read(),y=read(),ans=1e18;
		qwe(u,1,n){
			int l=0,r=1e9,mid,op=1e18;
			while(l<=r){
				mid=l+r>>1;
				if(check(u,mid,x,y)){
					r=mid-1;
					op=mid;
				}
				else l=mid+1;
			}
			ans=min(ans,op);
		}
		cout<<ans<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	qwe(i,2,N-5)lg[i]=lg[i>>1]+1;
	read();int T=read();
	while(T--)solve();
}
