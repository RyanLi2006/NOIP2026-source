#include <bits/stdc++.h>
using namespace std;
int c, T, a, b;
int gcd(int a, int b) {
	return !b ? a : gcd(b, a % b);
}
inline void solve(void) {
	cin >> a >> b;
	if (a > b) swap(a, b);
	const int d = b - a;
	long long ans = 1ll * a * b / gcd(a, b);
	auto work = [&](int g) {
		int x = (g - b % g) % g;
		ans = min(ans, 1ll * (a + x) * (b + x) / g);
	};
	for (int i = 1; i * i <= d; i++) {
		if (d % i == 0) work(i), work(d / i);
	}
	cout << ans << '\n';
}
inline void optimizeIO(void) {
	ios::sync_with_stdio(false);
	cin.tie(NULL), cout.tie(NULL);
}
int main(void) {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	optimizeIO(), cin >> c >> T;
	while (T--) solve();
	return 0;
}
