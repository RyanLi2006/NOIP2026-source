#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
ll lcm(ll x,ll y){
	return x*y/__gcd(x,y);
}
ll solve(){
	if(a>b) swap(a,b);
	ll x=a,y=b-a;
	vector<ll> fac;
	for(ll i=2;i*i<=y;i++){
		if(y%i==0){
			fac.push_back(i);
			fac.push_back(y/i);
		}
	}
	if(y>1){
		fac.push_back(y);
	}
	ll ans=lcm(a,b);
	for(auto f : fac){
		ll d=(x+f-1)/f*f-x;
		ans=min(ans,lcm(a+d,b+d));
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		cout<<solve()<<'\n';
	}
	return 0;
}
