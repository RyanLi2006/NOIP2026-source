#include <bits/stdc++.h>
#define int long long
using namespace std;
void solve() {
	int a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);
	if (a == b) {
		cout << a << '\n';
		return;
	}
	if (a == 1) {
		cout << b << '\n';
		return;
	}
	int c = b - a;
	if (c > a) {
		for (int i = 2; i * i <= c; i++) {
			if (c % i != 0) continue;
			if (c / i < a) break;
			while (c % i == 0) {
				if (c / i < a) break;
				c /= i;
			}
		}
	}
	else {
		int s = (a + c - 1) / c;
		c = s * c;
	}
	int gcd = __gcd(c, b + c - a);
	int lcm = c / gcd * (b + c - a);
	cout << lcm << '\n';
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	}
	return 0;
}
