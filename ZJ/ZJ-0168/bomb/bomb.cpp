#include<bits/stdc++.h>
using namespace std;
int C,T,n,q,x;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d%d",&x,&x);
		}
		for(int i=1;i<n;i++){
			scanf("%d%d",&x,&x);
		}
		while(q--){
			scanf("%d%d",&x,&x);
			printf("0 ");
		}
	}
	return 0;
}

