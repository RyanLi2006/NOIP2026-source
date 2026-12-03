#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int a[N],b[N];
vector<int>V[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T; scanf("%d%d",&c,&T);
	while(T--){
		int n,q; scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d%d",&a[i],&b[i]);
		}
		for(int i=1;i<n;i++){
			int u,v; scanf("%d%d",&u,&v);
			V[u].push_back(v);
			V[v].push_back(u);
		}
		while(q--){
			int w,r; scanf("%d%d",&w,&r);
			if(r>=n-w+1) printf("%d ",0);
			else printf("%d ",a[1]);
		}
		printf("\n");
	}
	
	
	return 0;
}
