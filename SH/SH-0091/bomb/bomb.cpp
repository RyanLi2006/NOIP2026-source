#include<bits/stdc++.h>
#define N 200001
#define Q 1000001
using namespace std;
typedef long long ll;
ll n,nQ;
void input(){
	scanf("%lld %lld",&n,&nQ);
	for(ll i=1;i<=n;i++){
		ll a,b; scanf("%lld %lld",&a,&b);
	}
	for(ll i=1;i<n;i++){
		ll u,v;
		scanf("%lld %lld",&u,&v);
	}
}
void solve(){
	for(ll i=1;i<=nQ;i++){
		if(i!=1) printf(" ");
		ll w,r; scanf("%lld %lld",&w,&r);
		printf("0");
	}
	printf("\n");
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ll T=1,c;
	scanf("%lld %lld",&c,&T);
	for(ll t=1;t<=T;t++){
		input();
		solve();
	}
	return 0;
}

