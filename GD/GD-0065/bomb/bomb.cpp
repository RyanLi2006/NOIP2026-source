#include<bits/stdc++.h>
using namespace std;
const int maxn=1e6+15;

int n,q,a[maxn],b[maxn];
vector<int> G[maxn];
int res,f[1<<12];
void update(int st){
	res=min(res,f[st]);
}
void dfs(int u,int S,int w,int r){
	if(w&&(S<((1<<n)-1))){
		for(int v:G[u])if(!(S>>v-1&1)){
			dfs(v,S|(1<<v-1),w-1,r);
		}
	}else{
		update(S);
		return;
	}
	if(r){
		for(int i=0;i<n;++i)if(!(S>>i&1))dfs(i+1,S|(1<<i),w,r-1);
	}
}
int vis[maxn],SS;
vector<int> v;
void dfs(int u,int fa){
	v.push_back(u);
	vis[u-1]=1;
	for(int v:G[u])if(v!=fa&&(!(SS>>v-1&1)))dfs(v,u);
}
int cur,c[maxn];
void calc(int u,int fa){
	int mx1=0,mx2=0;
	for(int v:G[u])if(v!=fa&&!(SS>>v-1&1)){
		calc(v,u);
		if(c[v]>mx1)mx2=mx1,mx1=c[v];
		else mx2=max(mx2,c[v]);
	}
	c[u]=min(1ll*b[u],1ll*a[u]+mx1+mx2);
	cur=max(cur,c[u]);
}
void solve(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;++i)scanf("%d%d",&a[i],&b[i]),a[i]=min(a[i],b[i]),G[i].clear();
	for(int i=1,u,v;i<n;++i){
		scanf("%d%d",&u,&v);
		G[u].push_back(v);
		G[v].push_back(u);
	}
	for(int i=0;i<(1<<n);++i){
		f[i]=0;
		SS=i;
		for(int j=0;j<n;++j)vis[j]=0;
		for(int j=0;j<n;++j){
			if(vis[j]||(i>>j&1))continue;
			v.clear();
			int ret=1e9;
			dfs(j+1,0);
			for(int t:v){
				cur=0;
				calc(t,0);
				ret=min(ret,cur);
			}
			f[i]=max(f[i],cur);
		}
	}
	for(int i=1,w,r;i<=q;++i){
		scanf("%d%d",&w,&r);
		res=1e9;
		for(int j=1;j<=n;++j)dfs(j,1<<j-1,w,r);
		printf("%d",res);
		putchar(" \n"[i==q]);
	}
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	for(int tc=(scanf("%*d%d",&tc),tc);tc--;)solve();
}

