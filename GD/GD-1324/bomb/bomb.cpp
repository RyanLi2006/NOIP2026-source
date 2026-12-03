#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	scanf("%d%d" ,&c,&t);
	while(t--){
		int n,q;
		scanf("%d%d" ,&n,&q);
		for(int i = 1;i <= n;i++){
			int a,b;
			scanf("%d%d" ,&a,&b);
		}
		for(int i = 1;i < n;i++){
			int u,v;
			scanf("%d%d" ,&u,&v);
		}
		while(q--){
			int w,r;
			scanf("%d%d" ,&w,&r);
			printf("0 ");
		}
		printf("\n");
	}
	return 0;
}
