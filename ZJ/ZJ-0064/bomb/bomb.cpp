#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,T,n,q,a[20],b[20],u,v,w,j;
ll f[1<<12][13][13][13],g[1<<12][1<<12],inf=0x3f3f3f3f3f3f3f3f,ans;
unordered_map<int,ll> f[1<<12][13][13];
vector<int> e[20];
ll dfs2(int c,int b){
	if(~g[c][b]) return g[c][b];
	ll res=inf;
	for(int i=1;i<=n;i++)
		if(!(c&(1<<i-1))&&!(b&(1<<i-1))){
			int w1=0,w2=0;
			for(int j:e[i])
				if(b&(1<<j-1)){
					if()
				}
		}
}
ll dfs1(int c,int w,int j,int pos){
	if(~f[c][w][j][pos]) return f[c][w][j][pos];
	ll res=dfs2(c,0);
	if(w){
		for(int v:e[pos])
			res=min(res,dfs1(c|(1<<v-1)),w-1,j,v);
	}
	if(j){
		for(int i=1;i<=n;i++)
			if(c&(1<<i-1))
				res=min(res,dfs1(c,w,j-1,i));
	}
	return res;
}
int main(){
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=1;i<=n;i++) scanf("%d%d",&a[i],&b[i]);
		for(int i=1;i<n;i++){
			scanf("%d%d",&u,&v);
			e[u].push_back(v);
			e[v].push_back(u);
		}
		memset(f,-1,sizeof(f));
		memset(g,-1,sizeof(g));
		while(q--){
			scanf("%d%d",&w,&j);
			ans=inf;
			for(int i=1;i<=n;i++) ans=min(ans,dfs1(1<<i-1,w,j,i));
			printf("%lld\n",ans);
		}
	}
}
