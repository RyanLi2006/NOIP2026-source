#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;
ll gcd(ll x,ll y){
	if(x%y==0)return y;
	return gcd(y,x%y);
}
int c,T;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll ans=a/gcd(a,b)*b,d=b-a;
		for(ll i=1;i<=sqrt(d);i++){
			if(d%i>0)continue;
			if(a%i>0){
				ll e=(a/i+1)*i-a;
				ans=min(ans,(a+e)/gcd(a+e,b+e)*(b+e));
			}
			ll j=d/i;
			if(a%j>0){
				ll e=(a/j+1)*j-a;
				ans=min(ans,(a+e)/gcd(a+e,b+e)*(b+e));
			}
		}
		if(d>0&&a%d>0){
			ll e=(a/d+1)*d-a;
			ans=min(ans,(a+e)/gcd(a+e,b+e)*(b+e));
		}
		cout<<ans<<'\n';
	}
	return 0;
}

