#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, t;

int f(int a, int b) {
	return a * b / __gcd(a, b);
}

void solve() {
	int a, b, ans = 1e18;
	cin >> a >> b;
	ans = min(ans, f(a, b));
	if (a > b) swap(a, b);
	if (b % a == 0) {
		cout << ans << '\n';
		return ;
	}
	if (b - a == 1) {
		cout << ans << '\n';
		return ;
	}
	int x = b - a;
	ans = min(ans, f(a + x, b + x));
	for (int y = 2; b - a * y > 0; y++) {
		x = (int)((b - a * y) / (int)(y - 1));
		ans = min(ans, f(a + x, b + x));
	}
	cout << ans << '\n';
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--) {
		solve();
	}
	// cout << 10999998900 - 999999991 << '\n';
	// cout << 10999998900 % (900000001 + 10999998900 - 999999991) << '\n';
	return 0;
}
// 75pts