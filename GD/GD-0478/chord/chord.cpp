#include <bits/stdc++.h>
using namespace std;
using ll = long long;
signed main() {
	ios :: sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int T;
	cin >> T >> T;
	while (T--) {
		ll a, b;
		cin >> a >> b;
		ll d = abs(b - a), ans = 1e18 + 1;
		if (d == 0) {
			cout << a << '\n';
			continue;
		}
		auto calc = [&](ll x) -> ll {
			ll delta = (x * (a / x + 1) - a) % x;
			return (a + delta) / x * (b + delta);
		};
		for (int i = 1; i * i <= d; i++) {
			if (d % i == 0) {
				ans = min(ans, calc(d / i));
				ans = min(ans, calc(i));
			}
		}
		cout << ans << '\n';
	}
	return 0;
} 
