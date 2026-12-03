#include <bits/stdc++.h>

using namespace std;
using ll = long long;
ll lcm(ll a, ll b) {
	return a / __gcd(a, b) * b;
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		ll a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a - b <= 1e6) {
			ll ans = 1e18;
			for (int x = 0; x <= a - b; x++) {
				if (lcm(a + x, b + x) < ans) ans = lcm(a + x, b + x);
			}
			cout << ans << "\n";
			continue;
		}
		ll ans = lcm(a, b), tmp = 1000 * (a - b);
		for (ll i = 1; i * i <= tmp; i++) if (tmp % i == 0) {
			if (i >= b) ans = min(ans, lcm(a + i - b, b + i - b));
			if (tmp / i >= b) ans = min(ans, lcm(a + tmp / i - b, b + tmp / i - b)); 
			ans = min(ans, lcm(a + i, b + i));
		}
		cout << ans << "\n";
	}
	return 0;
}
