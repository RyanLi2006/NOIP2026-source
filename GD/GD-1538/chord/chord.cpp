#include<bits/stdc++.h>
#define ll long long 
using namespace std;
int c,t;
ll a,b;
ll ans;
ll gcd(ll x,ll y){
	if(x%y==0)return y;
	return gcd(y,x%y);
}
ll f(ll p){
	ll u;
	if(b%p==0)u=b;
	else u=(b/p+1)*p;
	ll v=u-b;
	return (a+v)/gcd(a+v,b+v)*u;
}
void solve(ll x){
	ans=a*b/gcd(a,b);
	for(ll i=1;i*i<=x;i++){
		if(x%i==0){
			if(x/i==i)ans=min(ans,f(i));
			else{
				ans=min(ans,f(i));
				ans=min(ans,f(x/i));
			}
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld %lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a<b)swap(a,b);
		ll g=a-b;
		solve(g);
		printf("%lld\n",ans);
	}
	return 0;
} 
