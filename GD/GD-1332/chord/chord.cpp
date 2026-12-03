#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve() {
	ll a, b;
	scanf("%lld%lld", & a, & b);
	if (! (a % b) || ! (b % a)) {
		printf("%lld\n", max(a, b));
		return ;
	}
	ll su = llabs(a - b), ans = 1e18;
	for (ll i = 1; i * i <= su; ++ i) {
		if (! (su % i)) {
			ll f = su / i;
			ll x = (a + f - 1) / f * f, y = (b + f - 1) / f * f;
			ans = min(ans, x / f * y);
		}
	}
	printf("%lld\n", ans);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	scanf("%d%d", & c, & t);
	while (solve(), -- t); 
	return 0;
}
