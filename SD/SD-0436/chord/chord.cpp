#include <bits/stdc++.h>

#define int long long

using namespace std;

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(), cout.tie();
	int c, t;
	cin >> c >> t;
	while (t --) {
		int a, b;
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (a > b) swap(a, b);
		int ans = a * b;
		for (int i = 1; i * i <= b - a; i ++) {
			if ((b - a) % i != 0) continue;
			int x = a / i;
			if (i * x == a) ans = min(ans, a * b / __gcd(a, b));
			ans = min(ans, i * (x + 1) * (i * (x + 1) + (b - a)) / __gcd(i * (x + 1), i * (x + 1) + (b - a)));
			x = a / ((b - a) / i);
			if (((b - a) / i) * x == a) ans = min(ans, a * b / __gcd(a, b));
			ans = min(ans, ((b - a) / i) * (x + 1) * (((b - a) / i) * (x + 1) + (b - a)) / __gcd(((b - a) / i) * (x + 1), ((b - a) / i) * (x + 1) + (b - a)));
		}
		cout << ans << '\n';
	}
	return 0;
}
