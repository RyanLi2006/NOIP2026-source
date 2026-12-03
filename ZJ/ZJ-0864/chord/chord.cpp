#include <bits/stdc++.h>
#define int long long
using namespace std;
int a, b, d;
void solve();
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t; cin >> c >> t;
	while (t--) solve();
	return 0;
}
void solve() {
	cin >> a >> b;
	if (a > b) swap(a, b);
	d = b - a;
	if (!(d % a)) {
		cout << b << '\n';
		return;
	}
	int ans = LONG_LONG_MAX;
	for (int i = 1; i * i <= d; i++) {
		if (d % i) continue;
		ans = min(ans, ((b - 1) / i + 1) * ((a - 1) / i + 1) * i);
		ans = min(ans, ((b - 1) / (d / i) + 1) * ((a - 1) / (d / i) + 1) * (d / i));
	}
	cout << ans << '\n';
}
