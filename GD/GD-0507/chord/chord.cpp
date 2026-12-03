#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void sol(){
	ll a, b; cin>>a>>b;
	if(a > b) swap(a, b);
	if(a == b){
		return cout<<a<<'\n', void();
	}
	ll k = b - a;
	ll ans = LLONG_MAX;
	for(ll i = 1;i * i <= k;i++){
		if(k % i != 0) continue;
		ll x1 = i, x2 = k / i;
		ll a1 = (a + x1-1) / x1 * x1, a2 = (a + x2-1) / x2 * x2;
//		cout<<a1<<" "<<b + a1 - a<<'\n';
//		cout<<x1<<" XXXXX\n";
		ans = min({ans, a1 * (b + a1 - a) / __gcd(a1, (b + a1 - a)), a2 * (b + a2 - a) / __gcd(a2, (b + a2 - a))});
	}
	if(ans == LLONG_MAX){
		cout<<a * b<<'\n';
		return;
	}
	cout<<ans<<'\n';
}

int main(){
//	freopen("chord.in", "r", stdin);
//	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t; cin>>c>>t;
	while(t--) sol();
}
