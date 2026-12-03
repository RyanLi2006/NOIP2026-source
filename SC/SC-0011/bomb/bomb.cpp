#include<bits/stdc++.h>
#define pb emplace_back
using namespace std;
const int N=2e5+10;
int n,q,a[N],b[N],f[5005][5005],ans[5005][5005],root,fa[N],dep[N];
vector<int>e[N];
inline void dfs(int u,int fa){
	int ma=0,cma=0;
	for(int v:e[u]){
	  if(v==fa)continue;
	  dfs(v,u);
	  if(f[root][v]>ma)cma=ma,ma=f[root][v];
	  else cma=max(cma,f[root][v]);
	  ans[root][u]=max(ans[root][u],ans[root][v]);
	}
	f[root][u]=min(a[u]+ma+cma,b[u]);
	ans[root][u]=max(ans[root][u],f[root][u]);
}
inline void dfs2(int u){
	for(int v:e[u]){
	  if(v==fa[u])continue;
	  fa[v]=u;
	  dep[v]=dep[u]+1;
	  dfs2(v);
	}
}
bitset<N>in;
inline int getdis(int x,int y){
	int dis=0;
	while(x!=y){
	  if(dep[x]>dep[y])x=fa[x];
	  else y=fa[y];
	  ++dis;
	}
	return dis;
}
inline int del(int root,int x,int y){
	for(int i=1;i<=n;++i)in[i]=0;
	in[root]=1;
	int now=root;
	while(x){
	  int ma=-1,pos=0;
	  for(int i=1;i<=n;++i){
		if(in[i])continue;
		ma=max(ma,ans[root][i]);
	  }
	  if(!pos)break;
	  if(y){
		int u=pos;
		while(!in[u])u=fa[u];
		now=u;
		--y;
	  }
	  int dis=getdis(now,pos);
	  if(x<dis)break;
	  x-=dis;
	  in[pos]=1;
	}
	int res=0;
	for(int i=1;i<=n;++i){
	  if(!in[i])
		res=max(res,ans[root][i]);
	}
	return res;
}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;++i)e[i].clear();
	for(int i=1;i<=n;++i)cin>>a[i]>>b[i];
	int u,v;
	for(int i=1;i<n;++i){
	  cin>>u>>v;
	  e[u].pb(v);
	  e[v].pb(u);
	}
	for(int i=1;i<=n;++i)root=i,dfs(i,0);
	int x,y,ma=-1,pos=0;
	for(int i=1;i<=n;++i){
	  if(ans[i][i]>ma){
		ma=ans[i][i];
		pos=i;
	  }
	}
	fill(fa,fa+1+n,0);
	dep[pos]=1;
	dfs2(pos);
	while(q--){
	  cin>>x>>y;
	  cout<<del(pos,x,y)<<" ";
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
/*
题意相当于按拓扑序拆炸弹。

放在同一个根似乎是最优的？

先想一下多项式做法。

考虑对于一个固定的图怎么做是最小的。

选定一个根，钦定根是最后删的。

递归做即可。

*/