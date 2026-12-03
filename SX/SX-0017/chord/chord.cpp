#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c, t, l, r;

ll gcd(ll x, ll y) {
	if (y == 0)
		return x;
	return gcd(y, x % y);
}

ll lcm(ll x, ll y) {
	return x / gcd(x, y) * y;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> l >> r;
		if (l == r) {
			cout << l << "\n";
			continue;
		}
		if (l > r)
			swap(l, r);
		ll dt = r - l;
		ll ans = lcm(l, r);
		for (ll i = 1; i <= sqrt(dt); i++) {
			if (dt % i == 0) {
				ll add = max(0ll, i - l % i);
				ans = min(ans, lcm(l + add, r + add));
				add = max(0ll, dt / i - l % (dt / i));
				ans = min(ans, lcm(l + add, r + add));
			}
		}
		cout << ans << endl;
	}
}