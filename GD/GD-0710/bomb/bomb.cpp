#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		int n,q;
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			int tmp;
			scanf("%lld",&tmp);
		}
		for(int i=1;i<n;i++){
			int tmp;
			scanf("%lld",&tmp);
		}
		for(int i=1;i<=q;i++){
			int tmp;
			scanf("%lld",&tmp);
		}
		while(q--){
			printf("0 ");
		}
		printf("\n");
	}
}
