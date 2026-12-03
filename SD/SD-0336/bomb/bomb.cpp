#include<iostream>
#include<cstdio>
#define int long long
using namespace std;
int c,T,n,q,tot,head[200100],w[200100],v[200100],ans;
struct node{
	int v,nxt;
}a[400100];
void add(int u,int v){
	a[++tot]=node{v,head[u]};
	head[u]=tot;
}
void dfs(int x,int fa){
	for(int i=head[x];i;i=a[i].nxt){
		int y=a[i].v;
		if(y==fa) continue;
		ans=max(ans,w[x]);
		w[y]=min(w[y]+w[x],v[y]);
		dfs(y,x);
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",w+i,v+i);
		}
		for(int i=1;i<n;i++){
			int u,v;
			scanf("%lld%lld",&u,&v);
			add(u,v);
			add(v,u);
		}
		dfs(1,0);
		while(q--){
			int st,r;
			scanf("%lld%lld",&st,&r);
			printf("%lld\n",ans);
		}
	}
	return 0;
}

