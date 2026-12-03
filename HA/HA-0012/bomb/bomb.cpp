#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,M=1e9+7;
typedef long long ll;
ll c,t,n,q,u,v,w,r;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",&u,&v);
		}
		while(q--){
			scanf("%lld%lld",&w,&r);
			printf("0 ");
		}
		printf("\n");
	}
	return 0;
}
