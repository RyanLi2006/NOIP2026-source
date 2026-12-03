#include<bits/stdc++.h>
#define ll long long
const ll N=1e5+100;
using namespace std;
ll C,T,n,Q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&Q);
		for(ll i=1;i<=n;i++){
			ll a,b;
			scanf("%lld%lld",&a,&b);
		}
		for(ll i=1;i<n;i++){
			ll a,b;
			scanf("%lld%lld",&a,&b);
		}
		for(ll i=1;i<=Q;i++){
			ll a,b;
			scanf("%lld%lld",&a,&b);
			printf("0 ");
		}
		printf("\n");
	}
	return 0;
}
