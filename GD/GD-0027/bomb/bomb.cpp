#include<bits/stdc++.h>
#define il inline
#define gc getchar
#define pc putchar
using namespace std;
int c,t,res;
char ch;
il int rd(){
	res=0,ch=gc();
	while(ch<'0'||ch>'9') ch=gc();
	while(ch>='0'&&ch<='9'){
		res=(res<<3)+(res<<1)+(ch&15);
		ch=gc();
	}
	return res;
}
void pt_(int x){
	if(!x) return;
	pt_(x/10);
	pc(x%10+'0');
}
void pt(int x){
	if(!x) pc('0');
	else pt_(x);
}
const int N=200000;
const int Q=1000000;
const int inf=2e9;
int n,q,u[N+5],v[N+5],w[Q+5],r[Q+5],a[N+5],b[N+5];
int h[N+5],to[N*2+5],nxt[N*2+5],et;
void adde(int u,int v){
	to[++et]=v;
	nxt[et]=h[u];
	h[u]=et;
}
#define pb push_back
const int M=500;
vector<int>s[2];
int dis[M+5][M+5];
void dfs(int x,int f,int rt){
	for(int i=h[x];i;i=nxt[i]){
		if(to[i]==f) continue;
		dis[rt][to[i]]=dis[rt][x]+1;
		dfs(to[i],x,rt);
	}
}
void dfs1(int x,int f,bool id){
	s[id].pb(x);
	for(int i=h[x];i;i=nxt[i]){
		if(to[i]==f) continue;
		dfs1(to[i],x,id);
	}
}
void clr(){for(int i=1;i<=n;i++) h[i]=0;}
int fi[M+5],se[M+5],F[M+5],bn;
int mx,es[M*2+5];
void dfs2(int x,int f){
	fi[x]=se[x]=0;
	for(int i=h[x];i;i=nxt[i]){
		if(to[i]==f||to[i]==bn) continue;
		dfs2(to[i],x);
		if(F[to[i]]>fi[x]) se[x]=fi[x],fi[x]=F[to[i]];
		else if(F[to[i]]>se[x]) se[x]=F[to[i]];
	}
	F[x]=min(b[x],min(b[x],a[x]+fi[x])+se[x]);
	mx=max(mx,F[x]);
}
int cur;
bool sel[M+5],vis[M+5];
void dfs3(int x){
	vis[x]=1;
	for(int i=h[x];i;i=nxt[i]){
		if(!sel[to[i]]) cur=max(cur,es[i]);
		if(vis[to[i]]||!sel[to[i]]) continue;
		dfs3(to[i]);
	}
}
int mxl[M+5],tot;
void dfs4(int x,int f){
	for(int i=h[x];i;i=nxt[i]){
		if(to[i]==f||!sel[to[i]]) continue;
		dfs4(to[i],x);
		mxl[x]=max(mxl[x],mxl[to[i]]);
	}
	for(int i=h[x];i;i=nxt[i]){
		if(to[i]==f||!sel[to[i]]) continue;
		if(mxl[to[i]]==mxl[x]){
			mxl[to[i]]=0;
			break;
		}
	}
	if(f) ++mxl[x];
}
int G[M*2+5][M+5],ans; 
int clen,rt;
void upd(){
	if(!tot) return;
	for(int i=1;i<=n;i++) vis[i]=0;
	cur=rt=0;
	for(int i=1;i<=n;i++)
		if(!vis[i]&&sel[i]){
			if(rt) return;
			dfs3(i),rt=i;
		}
	for(int i=1;i<=n;i++)
		if(sel[i]){
			for(int j=1;j<=n;j++) mxl[j]=0;
			dfs4(i,0);
			sort(mxl+1,mxl+n+1,greater<int>());
			clen=(tot-1)*2;
			for(int j=1;j<=n;j++){
				clen-=mxl[j];
				G[clen][j-1]=min(G[clen][j-1],cur);
			}
		}
	
}
void bf(int x){
	if(x==n+1){
		upd();
		return;
	}
	sel[x]=0;
	bf(x+1);
	sel[x]=1,++tot;
	bf(x+1),--tot;
}
void solve1(){
//	for(int i=1;i<=n;i++) dfs(i,0,i);
	for(int i=1;i<n;i++){
		s[0].clear();
		s[1].clear();
		dfs1(v[i],u[i],0);
		dfs1(u[i],v[i],1);
		es[i<<1]=es[i<<1|1]=inf;
		for(int j=0;j<2;j++){
			if(j==0) bn=u[i];
			if(j==1) bn=v[i];
			for(int k:s[j]){
				mx=0,dfs2(k,0);
				es[i<<1|j]=min(es[i<<1|j],mx);
			}
		}
	}
	for(int i=0;i<=2*(n-1);i++)
		for(int j=0;j<n;j++)
			G[i][j]=inf;
	bf(1);
	for(int i=1;i<=q;i++){
		ans=inf;
		for(int j=0;j<=min(2*(n-1),w[i]);j++)
			for(int k=0;k<=min(n-1,r[i]);k++)
				ans=min(ans,G[j][k]);
		pt(ans);
		if(i==q) pc('\n');
		else pc(' ');
	}
}
void solve(){
	n=rd(),q=rd(),et=1;
	for(int i=1;i<=n;i++) a[i]=rd(),b[i]=rd();
	for(int i=1;i<n;i++){
		u[i]=rd(),v[i]=rd();
		adde(u[i],v[i]);
		adde(v[i],u[i]);
	}
	for(int i=1;i<=q;i++) w[i]=rd(),r[i]=rd();
	solve1();
	clr();
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=rd(),t=rd();
	while(t--) solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
