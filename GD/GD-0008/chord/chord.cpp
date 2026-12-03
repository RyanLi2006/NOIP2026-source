#include <bits/stdc++.h>
#define fo(i,l,r) for(int i(l); i<=(r); ++i)
#define fu(i,l,r) for(int i(l); i<(r); ++i)
#define fd(i,l,r) for(int i(l); i>=(r); --i)
#define pb push_back
#define il inline
#define sz(x) (int((x).size()))
#define File "chord"
using ll=long long;
using namespace std;
int tid;
ll gcd(ll a,ll b) {
	return b?gcd(b,a%b):a;
}
ll lcm(ll a,ll b) {
	return a/gcd(a,b)*b;
}
void solve() {
	ll a,b;
	cin>>a>>b;
	if(a==b) {
		cout<<a<<'\n';
		return ;
	}
	if(a>b) swap(a,b);
	ll c=b-a;
	ll ans=lcm(a,b);
	const auto calc=[&](ll d) {
		ll x=-a%d;
		if(x<0) x+=d;
		ans=min(ans,lcm(a+x,b+x));
	};
	for(ll i=1; i*i<=c; ++i) if(c%i==0) calc(i),calc(c/i);
	cout<<ans<<'\n';
}
void clear() {

}
int main() {
	freopen(File".in","r",stdin);
	freopen(File".out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int Tc;
	cin>>tid>>Tc;
	while(Tc--) solve(),clear();
	return 0;
}