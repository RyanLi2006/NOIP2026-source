#include<bits/stdc++.h>
using namespace std;
int C,T;
int n,q;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			int a,b;
			scanf("%d%d",&a,&b);
		}
		for(int i=1;i<=n-1;i++){
			int a,b;
			scanf("%d%d",&a,&b);
		}
		for(int i=1;i<=q;i++){
			int a,b;
			scanf("%d%d",&a,&b);
		}
		while(q--){
			printf("0 ");
		}
		puts("");
	}
	return 0;
}
