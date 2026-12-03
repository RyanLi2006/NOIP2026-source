#include <bits/stdc++.h>

#define int long long
using namespace std;
int a, b, c;
int calc(int d) {
	int x = ceil(1.0 * a / d) * d - a;
	if (x != (int)ceil(1.0 * b / d) * d - b) return LLONG_MAX;
	return (x + a) / __gcd(x + a, x + b) * (x + b);
}
void solve() {
	cin >> a >> b;
	if (a > b) swap(a, b);
	if (a == b) {
		cout << a << '\n';
		return ;
	}
	int ans = a / __gcd(a, b) * b;
	for (int d = 1; d * d <= (b - a); d++) {
		ans = min(ans, calc(d));
		if ((b - a) != d * d) {
			ans = min(ans, calc((b - a) / d));
		}
	}
	cout << ans << '\n';
	return ;
}
signed main() {
	// if in submit
		freopen("chord.in", "r", stdin);
		freopen("chord.out", "w", stdout);
	// endif
	// if in local test
		// freopen("chord6.in", "r", stdin);
		// freopen("chord.out", "w", stdout);
	// endif
	ios :: sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}