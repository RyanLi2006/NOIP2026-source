#include <bits/stdc++.h>

using namespace std;

#define int long long

const int inf = 2e18;

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);

	int c, t, a, b;
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		auto calc = [&](int d) {
			int x = (a + d - 1) / d * d - a;
			return (a + x) / d * (b + x);
		};
		int k = abs(a - b), ans = inf;
		for (int i = 1; i * i <= k; i++) {
			if (k % i == 0) {
				ans = min({ans, calc(i), calc(k / i)});
			}
		}
		cout << ans << '\n';
	}
	return 0;
}