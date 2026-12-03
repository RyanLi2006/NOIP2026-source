#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b;
ll gcd(ll a,ll b){
	if(!b) return a;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}
ll prime(ll x){
	ll ans=lcm(a,b);
	for(ll i=1;i*i<=x;i++){
		if(x%i==0){
			ll a1=x/i,b1=x/i*(i+1);
			if(a1>=a&&b1>=b) ans=min(ans,b1);
			ll j=x/i;
			a1=x/j,b1=x/j*(j+1);
			if(a1>=a&&b1>=b) ans=min(ans,b1);
		}
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		} 
		if(2*a<b){
			printf("%lld\n",prime(b-a));
			continue;
		}
		else{
			ll x=b-a;
			if(a%x) a=(a/x+1)*x;
			printf("%lld\n",lcm(a,a+x));
		}
	}
	return 0;
} 
