#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll inf = 5e18;
ll cid, tc, a, b;

ll g(ll x, ll y) {
	if (x > y) {
		swap(x, y);
	}
	if (x == 0) {
		return y;
	}
	return g(y % x, x);
}

ll calc(ll d) {
	ll x = (a + d - 1) / d * d - a;
	return (a + x) * (b + x) / g(a + x, b + x);
}

void solve() {
	scanf("%lld %lld", &a, &b);
	if (a == b) {
		printf("%lld\n", a);
		return;
	}
	if (a > b) {
		swap(a, b);
	}
	ll ans = inf;
	ll d = b - a;
	for (ll i = 1; i * i <= d; i++) {
		if (d % i == 0) {
			ans = min(ans, min(calc(i), calc(d / i)));
		}
	}
	cout << ans << "\n";
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld %lld", &cid, &tc);
	while (tc--) {
		solve();
	}
	return 0;
}