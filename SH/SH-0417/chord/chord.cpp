#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll a,b;
ll gcd(ll a,ll b){
	if(!b) return a;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a*b/gcd(a,b);
}
ll calc(ll k){
	ll x=((a+k-1)/k)*k-a;
	return lcm(a+x,b+x);
}
void solve(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	ll ans=1e18;
	for(int k=1;k*k<=a-b;k++){
		if((a-b)%k==0) ans=min(ans,calc(k)),ans=min(ans,calc((a-b)/k));
	}
	cout<<ans<<'\n';
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
} // 8:57 60pts 11:29 expected AC
