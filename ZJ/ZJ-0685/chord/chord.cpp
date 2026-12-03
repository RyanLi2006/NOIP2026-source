#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll Gcd(ll x,ll y){
	if(!y) return x;
	return Gcd(y,x%y);
}
ll Lcm(ll x,ll y){
	return x/Gcd(x,y)*y;
}
ll solve(ll x,ll y,ll fac){
	x=(x+fac-1)/fac*fac; y=(y+fac-1)/fac*fac;
	return Lcm(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T; scanf("%d%d",&c,&T);
	while(T--){
		ll a,b; scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b){
			printf("%lld\n",a); continue;
		}
		ll d=b-a,ans=1e18;
		for(ll i=1;i*i<=d;i++){
			if(!(d%i)){
				ans=min(ans,solve(a,b,i));
				ans=min(ans,solve(a,b,d/i));
			}
		}
		printf("%lld\n",min(Lcm(a,b),ans));
	}
	return 0;
}
