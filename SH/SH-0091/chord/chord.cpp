#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;
ll gcd(ll x,ll y){
	if(!y) return x;
	return gcd(y,x%y);
}
ll lcm(ll x,ll y){
	return x*y/gcd(x,y);
}
void input(){
	scanf("%lld %lld",&a,&b);
}
void solve(){
	if(a>b) swap(a,b);
	ll mn=lcm(a,b);
	for(ll i=1;i*i<=b-a;i++){
		ll x=i-a%i;
		mn=min(mn,lcm(a+x,b+x));
		if((b-a)!=i*i){
			ll x=(b-a)/i-a%((b-a)/i);
			mn=min(mn,lcm(a+x,b+x));
		}
	}
	printf("%lld\n",mn);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll T=1,c;
	scanf("%lld %lld",&c,&T);
	for(ll t=1;t<=T;t++){
		input();
		solve();
	}
	return 0;
}

