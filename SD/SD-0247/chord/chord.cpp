#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve() {
	int a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);
	int c = b - a;
	if (!c) {
		cout << b << '\n';
		return;
	}
	ll ans = 1ll * a * b;
	for (int i = 1; i * i <= c; i++) {
		if (c % i == 0) {
			int x = i - (a % i);
			ans = min(ans, 1ll * (a + x) * (b + x) / i);
			int j = c / i;
			if (j != i) {
				x = j - (a % j);
				ans = min(ans, 1ll * (a + x) * (b + x) / j);
			}
		}
	}
	cout << ans << '\n';
	return;
}

int main() {
	ios::sync_with_stdio(false), cin.tie(nullptr);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
