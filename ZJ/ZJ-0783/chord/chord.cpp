#include <bits/stdc++.h>

using namespace std;

void solve() {
	int a, b; cin >> a >> b;
	if (a == b) { cout << a << "\n"; return ; }
	if (a < b) swap(a, b);
	int m = a - b;
	long long ans = 1e18;
	auto get = [&](int d) {
		// d | (b + x)
		int x = (b % d == 0 ? 0 : d - b % d);
		return 1ll * (a + x) * (b + x) / d;
	};
	for (int i = 1;i * i <= m;i++) if (m % i == 0)
		ans = min({ans, get(i), get(m / i)});
	cout << ans << "\n";
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);

	int c, T; cin >> c >> T;
	while (T--) solve();

	return 0;
}
