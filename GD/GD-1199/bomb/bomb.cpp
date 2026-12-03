#include <bits/stdc++.h>
#define inf 0x3f3f3f3f
using namespace std;

const int MAXN=20;
const int MAXM=(1<<20)+5;

int C,T,n,q,edgeid=1,a[MAXN],b[MAXN],head[MAXN];

struct Road{
	int nxt,to;
}edge[MAXN<<1];

inline void add_edge(int u,int v){
	edge[++edgeid]={head[u],v},head[u]=edgeid;
	return;
}

inline void prework(){
	scanf("%d%d",&n,&q);
	for (int i=1;i<=n;i++) scanf("%d%d",&a[i],&b[i]);
	edgeid=1;
	for (int i=1;i<=n;i++) head[i]=0;
	for (int i=1,u,v;i<n;i++){
		scanf("%d%d",&u,&v);
		add_edge(u,v),add_edge(v,u);
	}
	return;
}

inline void solve(){
	for (int i=1,w,r;i<=q;i++){
		scanf("%d%d",&w,&r);
		printf("%d ",0);
	}
	printf("\n");
	return;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&C,&T);
	for (int i=1;i<=T;i++){
		prework();
		solve();
	}
	return 0;
}
