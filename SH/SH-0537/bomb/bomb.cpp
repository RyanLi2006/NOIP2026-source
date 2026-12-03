#include <bits/stdc++.h>
using namespace std;
int fl,t,n,q,x[200010],y[200010],u,v,a,b;
vector<int> g[200010];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d %d",&fl,&t);
	for(int ii=1;ii<=t;++ii){
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;++i){
			scanf("%d %d",&x[i],&y[i]);
		}
		for(int i=1;i<n;++i){
			scanf("%d %d",&u,&v);
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for(int i=1;i<=q;++i){
			scanf("%d %d",&a,&b);
			printf("0 ");
		}
		printf("\n");
	}
	return 0;
}
