#define ll long long
#define _up(i, a, b, c) for(ll i = a; i <= b; i += c)
#define up(i, a, b) _up(i, a, b, 1)
#define _dn(i, a, b, c) for(ll i = a; i >= b; i -= c)
#define dn(i, a, b) _dn(i, a, b, 1)
ll c, t, a, b, ans, q;
#include <bits/stdc++.h>
using namespace std;

ll gcd(ll x, ll y) {
	if (x % y == 0) return y;
	return gcd(y, x % y);
}

ll lcm(ll x, ll y) {
	return x / gcd(x, y) * y;
}

void solve() {
	ans = lcm(a, b);
	if (a < b) swap(a, b);
	if (a == b) {
		cout << a << '\n';
		return;
	}
	q = a - b;
	for (ll i = 1; i * i <= q; i++) {
		if (q % i == 0) {
			ll x = (a + i - 1) / i * i - a;
			ans = min(ans, lcm(a + x, b + x));
			x = (a + q / i - 1) / (q / i) * (q / i) - a;
			ans = min(ans, lcm(a + x, b + x));
		}
	}
	cout << ans << '\n';
}

void init() {
	cin >> c >> t;
	up (_t, 1, t) {
		cin >> a >> b;
		solve();
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	init();
	return 0;
}