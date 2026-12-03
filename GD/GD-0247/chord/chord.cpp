#include <bits/stdc++.h>
#define MAXN 
using ll = long long;
using namespace std;
ll a,b;
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	ll ans = a*b/__gcd(a,b);
	auto check = [&](ll u){
		// gcd(a+x,b+x) = u
		// min x s.t. u|(b+x)
		ll y = b; if(b%u)y += u-b%u;
		ll x = y-b;
		if((__int128)(b+x)/u*(a+x) < (__int128)ans)ans = min(ans, (b+x)/u*(a+x));
	};
	ll x = b-a;
	for(ll i=1;i*i<=x;i++){
		if(x%i)continue;
		check(i); if(i*i!=x)check(x/i);
	}
	cout<<ans<<"\n";
}
int main(){
#ifndef SVK
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	int c,T; cin>>c>>T;
	while(T--)solve();
	return 0;
}