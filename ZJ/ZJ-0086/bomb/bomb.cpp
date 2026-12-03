#include<bits/stdc++.h>
#define int long long
#define raed read
#define Spa putchar(' ')
#define Nxt puts("")
#define Pline puts("---------------------------")
namespace FastIO{
	int read_x,read_f,write_top;
	char read_char;
	int write_st[20];
	inline int read(int &x){
		x=0,read_f=1;
		read_char=getchar();
		while(!isdigit(read_char)){
			if(read_char=='-')read_f=-1;
			read_char=getchar();
		}
		while(isdigit(read_char)){
			x=(x<<1)+(x<<3)+(read_char-'0');
			read_char=getchar();
		}
		return x*=read_f;
	}
	inline int read(){
		read_x=0,read_f=1;
		read_char=getchar();
		while(!isdigit(read_char)){
			if(read_char=='-')read_f=-1;
			read_char=getchar();
		}
		while(isdigit(read_char)){
			read_x=(read_x<<1)+(read_x<<3)+(read_char-'0');
			read_char=getchar();
		}
		return read_x*read_f;
	}
	inline void write(int x){
		if(x<0)putchar('-'),x=-x;
		do{
			write_st[++write_top]=x%10;
			x/=10;
		}while(x);
		while(write_top)putchar(write_st[write_top--]+'0');
		return ;
	}
	inline void tomax(int &x,int y){
		if(x<y)x=y;
		return ;
	}
	inline void tomin(int &x,int y){
		if(x>y)x=y;
		return ;
	}
}
using namespace FastIO;
using namespace std;
const int N=2e5+5,inf=0x3F3F3F3F3F3F3F3F;
int n,m;
int a[N],b[N];
vector<int>e[N];
namespace Subtask1{
const int N=505;
int cnt_dfn;
int f[N],g[N],L[N],R[N];
namespace Calcdp{
int dp1[N],dp2[N];
void calc(int u,int fa,int locked){
	int mx1=0,mx2=0;
	dp1[u]=0;
	for(int v:e[u]){
		if(v==fa||v==locked)continue;
		calc(v,u,locked);
		if(mx1<dp2[v]){
			mx2=mx1;
			mx1=dp2[v];
		}else tomax(mx2,dp2[v]);
		tomax(dp1[u],dp1[v]);
	}
	tomax(dp1[u],min(b[u],a[u]+mx1+mx2));
	dp2[u]=min(b[u],a[u]+mx1+mx2);
}
int mi;
void redfs(int u,int fa,int locked){
//	if(locked==5)
	calc(u,0,locked);
//	if(locked==5)cout<<u<<' '<<dp1[u]<<endl;
	tomin(mi,dp1[u]);
	for(int v:e[u]){
		if(v==fa||v==locked)continue;
		redfs(v,u,locked);
	}
}
void dfs(int u,int fa){
	L[u]=++cnt_dfn;
	
	mi=inf;
	redfs(u,0,fa);
	f[u]=mi;
	
	if(fa){
		mi=inf;
		redfs(fa,0,u);
		g[u]=mi;
	}
	
	for(int v:e[u]){
		if(v==fa)continue;
		dfs(v,u);
	}
	R[u]=cnt_dfn;
}
void work(){
	cnt_dfn=0;
	dfs(1,0);
}
}
vector<int>node;
void get(int u,int fa,int lim){
	for(int v:e[u]){
		if(v==fa)continue;
		if(L[u]<L[v]){
			if(f[v]>lim){
				node.push_back(v);
				get(v,u,lim);
			}
		}else if(L[u]>L[v]){
			if(g[u]>lim){
				node.push_back(v);
				get(v,u,lim);
			}
		}
	}
}
bool vis[N];
int top[N],son[N],mxdep[N];
vector<int>val;
void dfs(int u,int fa){
	son[u]=0;
	for(int v:e[u]){
		if(v==fa||!vis[v])continue;
		dfs(v,u);
		if(mxdep[son[u]]<mxdep[v])
			son[u]=v;
	}
	mxdep[u]=mxdep[son[u]]+1;
}
void redfs(int u,int fa){
	if(top[u]==u){
		if(!fa)val.push_back(mxdep[u]);
		else val.push_back(mxdep[u]+1);
	}
	if(son[u])
		redfs(son[u],u);
	for(int v:e[u]){
		if(v==fa||v==son[u]||!vis[v])continue;
		top[v]=v;
		redfs(v,u);
	}
}
bool check(int x,int a,int b){
	if(f[1]<=x)return true;
	for(int rt=1;rt<=n;rt++){
		node.clear();
		node.push_back(rt);
		get(rt,0,x);
		if(2*(node.size()-1)<=a)return true;
		if(node.size()-1>a)continue;
		for(int u:node)
			vis[u]=1;
		
		val.clear();
		mxdep[0]=-1;
		dfs(rt,0);
		top[rt]=rt;
		redfs(rt,0);
		sort(val.begin(),val.end(),greater<int>());
		int tmp=2*node.size()-1;
		tomin(b,val.size()-1);
		for(int i=0;i<=b;i++)
			tmp-=val[i];
		
		for(int u:node)
			vis[u]=0;
//		cout<<rt<<' '<<tmp<<endl;
		if(tmp<=a)return true;
	}
	return false;
}
void solve(){
	Calcdp::work();
	for(int i=1,r,w;i<=m;i++){
		read(w),read(r);
		int L=0,R=1e9,res=1e9;
		while(L<=R){
			int mid=L+R>>1;
			if(check(mid,w,r)){
				res=mid;
				R=mid-1;
			}else L=mid+1;
		}
		write(res),Spa;
	}
	Nxt;
}
}
namespace Subtask2{
int cnt_dfn;
int f[N],g[N],L[N],R[N];
int dp1[N][2],mx[N][3],dp2[N];
void dfs1(int u,int fa,int locked){
	dp1[u][0]=0,dp1[u][1]=0;
	mx[u][0]=0,mx[u][1]=0,mx[u][2]=0;
	for(int v:e[u]){
		if(v==fa||v==locked)continue;
		dfs1(v,u,locked);
		if(mx[u][0]<dp2[v])
			mx[u][2]=mx[u][1],mx[u][1]=mx[u][0],mx[u][0]=dp2[v];
		else if(mx[u][1]<dp2[v])
			mx[u][2]=mx[u][1],mx[u][1]=dp2[v];
		else tomax(mx[u][2],dp2[v]);
		
		int val=max(dp1[v][0],dp2[v]);
		if(dp1[u][0]<val)
			dp1[u][1]=dp1[u][0],dp1[u][0]=val;
		else tomax(dp1[u][1],val);
	}
	
	dp2[u]=min(b[u],a[u]+mx[u][0]+mx[u][1]);
}
int mi;
void dfs2(int u,int fa,int locked){
	tomin(mi,max(dp1[u][0],dp2[u]));
	for(int v:e[u]){
		if(v==fa||v==locked)continue;
		int tmpdp2;
		if(mx[u][0]==dp2[v])tmpdp2=min(b[u],a[u]+mx[u][1]+mx[u][2]);
		else if(mx[u][1]==dp2[v])tmpdp2=min(b[u],a[u]+mx[u][0]+mx[u][2]);
		else tmpdp2=min(b[u],a[u]+mx[u][0]+mx[u][1]);
		
		int tmpdp1;
		if(dp1[u][0]==max(dp1[v][0],dp2[v]))tmpdp1=max(dp1[u][1],tmpdp2);
		else tmpdp1=max(dp1[u][0],tmpdp2);
		
		if(mx[v][0]<tmpdp2)
			mx[v][2]=mx[v][1],mx[v][1]=mx[v][0],mx[v][0]=tmpdp2;
		else if(mx[u][1]<dp2[v])
			mx[v][2]=mx[u][1],mx[v][1]=tmpdp2;
		else tomax(mx[v][2],tmpdp2);
		
		int val=max(tmpdp1,tmpdp2);
		if(dp1[v][0]<val)
			dp1[v][1]=dp1[v][0],dp1[v][0]=val;
		else tomax(dp1[v][1],val);
		
		dfs2(v,u,locked);
	}
}
void dfs3(int u,int fa){
	L[u]=++cnt_dfn;
	
	mi=inf;
	dfs1(u,0,fa);
	dfs2(u,0,fa);
	f[u]=mi;
	
	if(fa){
		mi=inf;
		dfs1(fa,0,u);
		dfs2(fa,0,u);
		g[u]=mi;
	}
	
	for(int v:e[u]){
		if(v==fa)continue;
		dfs3(v,u);
	}
	R[u]=cnt_dfn;
}

vector<int>node;
void get(int u,int fa,int lim){
	for(int v:e[u]){
		if(v==fa)continue;
		if(L[u]<L[v]){
			//则此时应该用 f[v]
			if(f[v]>lim){
				node.push_back(v);
				get(v,u,lim);
			}
		}else if(L[u]>L[v]){
			//则说明应该用 g[u]
			if(g[u]>lim){
				node.push_back(v);
				get(v,u,lim);
			}
		}
	}
}
bool vis[N];

struct Query{
	int w,r,idx;
}c[N],d[N];
int ans[N];
void CDQ(int l,int r,int ql,int qr){
	if(ql>qr)return ;
	if(l==r){
		for(int i=ql;i<=qr;i++)
			ans[c[i].idx]=l;
		return ;
	}
	int mid=l+r>>1;
	for(int rt=1;rt<=n;rt++){
		
	}
}
void solve(){
	cnt_dfn=0;
	dfs3(1,0);
}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int type,t;
	read(type),read(t);
	while(t--){
		read(n),read(m);
		for(int i=1;i<=n;i++)
			e[i].clear();
		for(int i=1;i<=n;i++)
			read(a[i]),read(b[i]);
		for(int i=2,u,v;i<=n;i++){
			read(u),read(v);
			e[u].push_back(v);
			e[v].push_back(u);
		}
		if(type<=5)Subtask1::solve();
		else if(type<=10)Subtask2::solve();
	}
}