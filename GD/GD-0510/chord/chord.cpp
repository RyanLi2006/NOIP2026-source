#include <bits/stdc++.h>
using namespace std;
bool check (int x) {
	for (int i = 2; i * i <= x; i++) {
		if (x % i == 0) return 0;
	}
	return 1;
}
int main () {
	(void)!freopen("chord.in", "r", stdin);
	(void)!freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(0); cin.tie(0);

	int c, t;
	cin >> c >> t;
	while (t--) {
		int a, b; cin >> a >> b;
		if (a > b) swap(a, b);
		if (b - a > 2e4) {
			int64_t ans = 1e18;
			int tmp = b - a;
			if (tmp == 0) {
				cout << b << "\n"; continue;
			}
			if (tmp >= a) {
				if (a == 1) {
					ans = b;
				}
				else {
					ans = tmp * 2;
				}
			}
			else {
				int64_t na = (a + tmp - 1) / tmp * tmp;
				ans = 1ll * na * (na + tmp) / tmp;
			}
			cout << ans << "\n";
			continue;
		}
		int64_t ans = 1e18;
		for (int i = 0; i <= b - a; i++) {
			int64_t tmp = 1ll * (a + i) * (b + i) / __gcd(a + i, b + i);
			ans = min(ans, tmp);
		}
		cout << ans << "\n";
	}
}