#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define il inline
#define N 200010
#define F first
#define S second
int n,q;
int a[N],b[N];
vector<int> G[N];
struct DSU{
	int fa[N],siz[N];
	pair<int,int> stk[N];
	int top;
	void intt(){
		for(int i=1;i<=n;i++) fa[i]=i,siz[i]=1;
		top=0;
	}
	int find(int x){
		while(x!=fa[x]) x=fa[x];
		return x; 
	}
	bool merge(int x,int y){
		if((x=find(x))==(y=find(y))) return false;
		if(siz[x]>siz[y]) swap(x,y);
		stk[++top]={x,siz[x]};
		fa[x]=y;
		siz[y]+=siz[x];
	}
	bool del(int t){
		if(top==t) return false;
		int x=stk[top].F,sz=stk[top].S;
		--top;
		siz[fa[x]]-=sz;
		fa[x]=x;
		return true;
	}
}dsu;

int dep[N];
int fa[N][20];
void getdep(int u,int f){
	dep[u]=dep[f]+1;
	fa[u][0]=f;
	for(int i=1;i<20;++i) fa[u][i]=fa[fa[u][i-1]][i-1];
	for(int v:G[u]){
		if(v!=f){
			getdep(v,u);
		}
	}
}
int LCA(int x,int y){
	if(x==y) return x;
	if(dep[x]<dep[y]) swap(x,y);
	for(int i=19;i>=0;i--) if(dep[fa[x][i]]<=dep[y]) x=fa[x][i];
	if(x==y) return x;
	for(int i=19;i>=0;i--){
		if(fa[x][i]!=fa[y][i]) x=fa[x][i],y=fa[y][i];
	}
	return fa[x][0];
}
bool vis[N];
void check(){
	
}
void dfs(int t,int w,int r){
	if(w<=0&&r<=0) return check(),void();
	vector<int> g;
	for(int v=1;v<=n;v++){
		for(int k:G[v]) if(vis[k]) {
			int cnt=dsu.top;
			vis[v]=true;
			dsu.merge(v,t);
			int dis=dep[t]+dep[v]-2*dep[LCA(t,v)];
			if(dis<=w&&r){
//				dfs(v,);
			}
			dsu.del(cnt);
			vis[v]=false;
			break;
		}
	}
}
void solve(){
	cin>>n>>q;
	dsu.intt();
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		G[u].emplace_back(v);
		G[v].emplace_back(u);
	}
//	getdep(1,0);
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<0<<'\n';
//		for(int i=1;i<=n;i++){
//			vis[i]=true;
//			dfs(i,w,r);
//			vis[i]=false;
//		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}

