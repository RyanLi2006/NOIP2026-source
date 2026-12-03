#include<bits/stdc++.h>
using namespace std;
const int N=17,M=(1<<12)+7;
int f[M][N][N][N],sh[M],h[M],a[N],b[N],uu[N],vv[N],st,mx,n,q;
vector<int> g[N];
bool vis[N];
int dfs1(int u,int fa){
	int mx1=0,mx2=0;
	for (auto v:g[u]){
		if (v==fa || !(st&(1<<v-1))) continue;
		int x=dfs1(v,u);
		if (x>mx1) mx2=mx1,mx1=x;
		else if (x>mx2) mx2=x;
	}
	int x=min(b[u],a[u]+mx1+mx2);mx=max(mx,x);
	return x;
}
int dfs2(int u){
	int x=1<<(u-1);vis[u]=1;
	for (auto v:g[u])
		if (!vis[v] && (st&(1<<v-1))) x|=dfs2(v);
	return x;
}
int dfs(int mask,int u,int x,int y){
	if (!x && !y) return sh[((1<<n)-1)^mask];
	int &dp=f[mask][u][x][y];
	if (dp!=-1) return dp;
	dp=2e9;
	if (x){
		for (auto v:g[u]) dp=min(dp,dfs(mask|(1<<v-1),v,x-1,y));
	}
	if (y){
		for (int i=0;i<n;++i)
			if (mask&(1<<i)) dp=min(dp,dfs(mask,i+1,x,y-1));
	}
	return dp;
}
signed main(){
	// freopen("bomb.in","r",stdin);
	// freopen("bomb.out","w",stdout);
	int T;
	scanf("%*d%d",&T);
	while (T--){
		memset(f,-1,sizeof f);
		scanf("%d%d",&n,&q);
		for (int i=1;i<=n;++i)
			scanf("%d%d",a+i,b+i);
		for (int i=1,u,v;i<n;++i){
			scanf("%d%d",&u,&v),uu[i]=u,vv[i]=v;
			g[u].push_back(v),g[v].push_back(u);
		}
		for (int i=1;i<(1<<n);++i){
			int c1=0,c2=0;
			for (int j=0;j<n;++j){
				if (i&(1<<j)) ++c1;
				if (j && (i&(1<<uu[j]-1)) && (i&(1<<vv[j]-1))) ++c2;
			}
			if (c1!=c2+1) continue;
			h[i]=2e9,st=i;
			for (int j=0;j<n;++j)
				if (i&(1<<j)) mx=0,dfs1(j,0),h[i]=min(h[i],mx);
			printf("%d %d\n",i,h[i]);
		}
		for (int i=1;i<(1<<n);++i){
			memset(vis,0,sizeof vis),sh[i]=0,st=i;
			for (int j=0;j<n;++j)
				if (!vis[j+1] && (i&(1<<j))) sh[i]+=h[dfs2(j+1)];
		}
		printf("%d %d %d %d\n",sh[14],sh[13],sh[11],sh[7]);
		while (q--){
			int x,y,mn=2e9;
			scanf("%d%d",&x,&y);
			for (int i=1;i<=n;++i)
				mn=min(mn,dfs(1<<i-1,i,x,y));
			printf("%d ",mn);
		}
		puts("");
	}
	return 0;
}