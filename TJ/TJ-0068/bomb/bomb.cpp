#include<bits/stdc++.h>
using namespace std;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C,T;
	scanf("%lld%lld",&C,&T);
	map<pair<int,int>,int> mp;
	while(T--){
		int n,q;
		scanf("%lld%lld",&n,&q);
		vector<int> G[n+1];
		int a[n+1],b[n+1],c[n+1];
		for(int i=1;i<=n;i++){
			scanf("%d%d",&a[i],&b[i]);
			c[i]=b[i];
		}
		sort(c+1,c+n+1);
		for(int i=1;i<n;i++){
			int u,v;
			scanf("%d%d",&u,&v);
			G[u].push_back(v);
			G[v].push_back(u);
		}
		while(q--){
			int w,r;
			scanf("%d%d",&w,&r);
			printf("%d ",c[n-w]);
		}
		printf("\n");
	} 
	return 0;
}
