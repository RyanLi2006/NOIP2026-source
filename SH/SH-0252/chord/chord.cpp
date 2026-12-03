#include <bits/stdc++.h> 
using namespace std;
typedef long long ll;
ll c,t;

ll gcd(ll a,ll b){
	return b ? gcd(b,a%b) : a;
}

ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll ans = 999999999999999999;
		ll a,b;cin>>a>>b;
		if (a==b) {
			cout<<a<<"\n";
			continue;
		}
		ll cha = abs(a-b);
		if (cha>10000){
			ll bu = (a/cha+1)*cha-a;
			ans = min(lcm(a,b),lcm(a+bu,b+bu));
		}
		else{
			ll bu = (a/cha+1)*cha-a;
			for (ll x=0;x<=bu;x++){
				ans = min(ans,lcm(a+x,b+x));
			}
		}
		
		cout<<ans<<"\n";
	} 
}
