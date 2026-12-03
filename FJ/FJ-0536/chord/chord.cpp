#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll Gcd(ll x, ll y) {
	if(x == 0) return y; if(y == 0) return x;
	return Gcd(y, x % y);
}
ll chg(ll a, ll b, ll z) {
	if(b % z == 0) return a * b / z;
	ll x = (b / z + 1) * z - b;
	return (b + x) / z * (a + x);
}
int main() {
	// don't forget change your freopen!!!!!!!!
	// don't forget change your freopen!!!!!!!!
	// don't forget change your freopen!!!!!!!!
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t; cin >> c >> t;
	while(t--) {
		ll a, b;
		cin >> a >> b; if(a < b) swap(a, b);
		if(a == b) {
			cout << a << '\n'; continue;
		}
		ll v = a - b, ans = a * b / Gcd(a, b);
		for(ll d = 1; d * d <= v; ++d) {
			if(v % d != 0) continue;
			ans = min(ans, chg(a, b, d)); 
			ans = min(ans, chg(a, b, v / d));
		}
		cout << ans << '\n';
	} 
	return 0;
} 
