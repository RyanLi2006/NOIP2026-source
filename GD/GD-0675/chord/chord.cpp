#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=2e5+10;
ll C,T,a,b;
ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}
ll lcm(ll x,ll y){
	return x*y/gcd(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll k=b-a;
		if(k==0) cout<<a<<"\n";
		else if(k==1)  cout<<lcm(a,b)<<"\n";
		else{
			ll ans=min(lcm(a,b),lcm((a/k+1)*k,(a/k+1)*k+k)),s=k;
			if(a<k){
				for(ll i=a;i<=a+2e6;i++){
					if((i+k)%i==0){ ans=min(ans,i+k); break; }
				}
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}

