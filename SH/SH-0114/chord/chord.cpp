#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	int c,t; cin>>c>>t;
	while(t--){
		ll a,b; cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		ll x=a-b;
		ll ans=a*b/__gcd(a,b);
		vector<ll>can;
		for(ll i=1;i*i<=x;i++){
			if(i*i==x){
				can.push_back(i);
				break;
			}
			if(x%i==0){
				can.push_back(i);
				can.push_back(x/i);
			}
		}
		for(ll now:can){
			ll mn=(b-1)/now;
			mn=(mn+1)*now;
			ll del=mn-b;
			ans=min(ans,(a+del)*(b+del)/__gcd(a+del,b+del));
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
