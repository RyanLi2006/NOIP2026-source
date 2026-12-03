#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a,ll b){
	if(!b)return a;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}
ll dis(ll x,ll y){
	if(y<x){
		ll l=0,r=1e9,best=0;
		for(;l<=r;){
			ll mid=l+r>>1;
			if(y*mid>=x){
				r=mid-1;
				best=mid;
			}else{
				l=mid+1;
			}
		}
		return y*best-x;
	}
	return y-x;
}
int test,_;
ll a,b;
void solve(){
	scanf("%lld%lld",&a,&b);
	if(a>b)swap(a,b);
	if(b%a==0){
		printf("%lld\n",b);
		return;
	}
	ll c=b-a;
	ll ans=9e18;
	for(ll i=1;i*i<=c;i++){
		if(c%i)continue;
		ll x=dis(a,i);
		ans=min(ans,lcm(a+x,b+x));
		x=dis(a,c/i);
		ans=min(ans,lcm(a+x,b+x));
	}
	printf("%lld\n",ans);
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&test,&_);
	for(;_--;){
		solve();
	}
	return 0;
}
