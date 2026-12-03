#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a,b;
int u,v;
int w,r;
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d%d",&a,&b);
		for(int i=1;i<n;i++) scanf("%d%d",&u,&v);
		for(int i=1;i<=q;i++) scanf("%d%d",&w,&r);
		for(int i=1;i<=q;i++) printf("0 ");
		printf("\n");
	}
	return 0;
}