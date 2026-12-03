#include <bits/stdc++.h>
using namespace std;

using ll = long long;

// (x + 1)(y + 1) = xy + x + y + 1
// but if 
// we want to minimize (a+x)*(b+x)/gcd(a + x, b + x) = (a+x)*(b+x) / gcd(b - a, a + x)
// need O(sqrt(V))
// I think we can just iterate over the factors of b - a (g)
// then find the smallest x such that a + x = kg
// a + x = 0 mod g
// x = -a mod g
// then I think we can directly compute
// the number barely fits into ll
// x can at most be ~1e9
// 4e18

ll a, b, d;

void solve() {
	cin >> a >> b;
	if (a > b) swap(a, b);
	d = b - a;
	if (d == 0) {
		cout << a << "\n";
		return;
	}
	ll ans = LLONG_MAX;
	for (ll i = 1; i * i <= d; i++) {
		if (d % i != 0) continue;
		ll g = i;
		ll x = (g - a % g) % g;
		ans = min(ans, (a + x) / g * (b + x));
		g = d / i;
		x = (g - a % g) % g;
		ans = min(ans, (a + x) / g * (b + x));
	}
	cout << ans << "\n";
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	
	return 0;
}
