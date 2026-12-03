#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll lcm(ll a,ll b){return a/__gcd(a,b)*b;}
ll a,b,c;
inline ll val(ll k){
//	cout<<"! "<<k<<'\n';
	ll x=(b%k==0?0:k-b%k);
	return lcm(a+x,b+x);
}
inline void solve(){
	cin>>a>>b;
	if (a<b) swap(a,b);
	c=a-b;
	if (c==0){
		cout<<a<<'\n';
		return;
	}
	if (c==1){
		cout<<lcm(a,b)<<'\n';
		return;
	}
	ll ans=lcm(a,b);
	for (ll i=1;i*i<=c;i++){
		if (i*i==c) ans=min(ans,val(i));
		else if (c%i==0) ans=min({ans,val(i),val(c/i)});
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int ct,T;cin>>ct>>T;
	while (T--) solve();
	return 0;
}
