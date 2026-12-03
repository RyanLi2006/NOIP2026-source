#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll a,b;
vector<ll> v;
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a<b) swap(a,b);
	ll delta=a-b;
	v.clear();
	for(ll i=1;i*i<=delta;i++){
		if(delta%i==0){
			v.push_back(i);
			if(i!=delta/i){
				v.push_back(delta/i);
			}
		}
	}
	ll gc=__gcd(a,b);
	ll ans=a*b/__gcd(a,b);
	for(ll i:v){
		if(i<=gc) continue;
		ll deltaB=(i-(b%i))%i;
		ans=min(ans,(a+deltaB)*(b+deltaB)/__gcd(a+deltaB,b+deltaB));
	}
	cout<<ans<<'\n';
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
	}	
	return 0;
}