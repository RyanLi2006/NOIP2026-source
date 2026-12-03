#include <bits/stdc++.h>

using namespace std;
using i64 = long long;

void solve() {
	int a, b; cin >> a >> b;
	if (a > b) swap(a, b);
	int x = b - a;
	if (x == 0) {
		cout << a << "\n";
		return;
	}
	
	i64 ans = 1e18 + 1;
	for (int k = 1; 1LL * k * k <= x; k++) {
		if (x % k == 0) {
			int g = k;
			int p = max((a + g - 1) / g, (b + g - 1) / g - x / g), q = p + x / g;
			ans = min(ans, 1LL * p * q * g);
			
			g = x / k;
			p = max((a + g - 1) / g, (b + g - 1) / g - x / g), q = p + x / g;
			ans = min(ans, 1LL * p * q * g);
		}
	}
	
	cout << ans << "\n";
}

int main() {
	freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
	ios_base::sync_with_stdio(false), cin.tie(nullptr);
	
	int c, t; cin >> c >> t; while (t--) solve();
	
	return 0;
}
