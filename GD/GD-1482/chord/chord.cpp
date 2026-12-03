#include <bits/stdc++.h>
#define ll long long
using namespace std;
int C, T; ll a, b, c;
ll gcd(ll a, ll b) {
	if(a<b) swap(a, b);
	if(a%b==0) return b;
	return gcd(b, a%b);
} void solve() {
	scanf("%lld %lld", &a, &b), c = abs(a-b);
	ll ans = 3e18;
	if(a>b) swap(a, b);
	if(c<a) return printf("%lld\n", a/gcd(a, b)*b), void();
	for(ll i=1; i<=sqrt(c)+1; i++) if(c%i==0) {
		if(i>=a) ans = min(ans, i/gcd(i, i-a+b)*(i-a+b));
		ll d = c/i;
		if(d>=a) ans = min(ans, d/gcd(d, d-a+b)*(d-a+b));
	} printf("%lld\n", ans);
} int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d %d", &C, &T);
	while(T--) solve();
	return 0;
}
