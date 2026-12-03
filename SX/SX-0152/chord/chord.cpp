#include <bits/stdc++.h>
using namespace std;
#define int long long

int gcd(int a, int b) {
	if (b == 0)
		return a;
	return gcd(b, a % b);
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, t, a, b;
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (b > a) {
			swap(a, b);
		}
		if (c >= 10 && c <= 12) {
			cout << a*b << "\n";
		}
		if (c < 10) {
			int ans = 1e18;
			for (int x = 0; x <= a; x++) {
				ans = min(ans, (a + x) / gcd(a + x, b + x) * (b + x));
			}
			cout << ans << "\n";
		}
		if (c >= 16 ) {
			cout << 2 * (a - b) << "\n";
		}
		if (c >= 13 && c <= 15) {
			int ans = 1e18;
			for (int x = 0; x <= a - b + 1; x++) {
				ans = min(ans, (a + x) / gcd(a + x, b + x) * (b + x));
			}
			cout << ans << "\n";
		}
	}
	return 0;
}
