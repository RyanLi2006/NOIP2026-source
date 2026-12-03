#include<bits/stdc++.h>
using namespace std;

const int N=2e5+5;

int c,t,n,q,a[N],b[N];
vector<int> g[N];
int f[N],fa[N],dp[N],temp[N];//f[i] without tree[i]
bool used[N];
inline void dfs1(int u,int last) {
	fa[u]=last;
	for(int v:g[u]) {
		if(v==last) continue;
		dfs1(v,u);
	}
}
inline int dfs2(int u,int last) {
	temp[u]=a[u];
	int res=0;int maxn=0,maxn2=0;
	for(int v:g[u]) {
		if(!used[v]||v==last) continue; 
		res=max(res,dfs2(v,u));
		if(temp[v]>maxn) {
			maxn2=maxn;
			maxn=temp[v];
		}else if(temp[v]>maxn2) maxn2=temp[v];
	}temp[u]=min(b[u],a[u]+maxn+maxn2);
	return max(res,temp[u]);
}
inline int dfs(int u,int last) {
	temp[u]=a[u];
	int res=0;
	int maxn=0,maxn2=0;
	for(int v:g[u]) {
		if(used[v]||v==last) continue;
		res=max(res,dfs(v,u));
		if(temp[v]>maxn) {
			maxn2=maxn;
			maxn=temp[v];
		}else if(temp[v]>maxn2) maxn2=temp[v];
	}temp[u]=min(b[u],a[u]+maxn+maxn2);
	return max(temp[u],res);
}
inline void upd(int u,int last) {
	for(int v:g[u]) {
		if(v==last) continue;
		used[v]=1;upd(v,u);
	}
}

signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++) {
			int u,v;cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}dfs1(1,0);
		for(int i=1;i<=n;i++) {
			used[i]=1;
			upd(i,fa[i]);f[i]=2e9;
			for(int j=1;j<=n;j++) {
				if(used[j]) continue;
				f[i]=min(f[i],dfs(j,0));
			}dp[i]=2e9;
			for(int j=1;j<=n;j++) {
				if(!used[j]) continue;
				dp[i]=min(dp[i],dfs2(i,0));
			}
			for(int j=1;j<=n;j++) used[i]=0;
		}
		for(int i=1;i<=q;i++) {
			int w,r;
			cin>>w>>r;
			int y=0;
			for(int j=1;j<=n;j++) y=max(y,b[j]);
			cout<<y<<'\n';
		}
	}
	return 0;
}
