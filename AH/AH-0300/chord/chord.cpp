#include <bits/stdc++.h>
#define int long long
#define rep(i, l, r) for (int i = (l); i <= (r); ++ i)
#define per(i, l, r) for (int i = (l); i >= (r); -- i)
using namespace std;
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int C, T, a, b;
	cin >> C >> T;
	while (T --) {
		cin >> a >> b;
		const int diff = abs(a - b);
		int ans = a /_gcd(a, b) * b;
		auto upd = [&](const int x) {
			int add = x - a % x;
			if (add == x) {
				add = 0;
			}
			const int ap = a + add, bp = b + add;
			ans = min(ans, ap / x * bp);
		};
		for (int i = 1; i * i <= diff; ++ i) {
			if (diff % i == 0) {
				upd(i), upd(diff / i);
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
