#include <bits/stdc++.h>
using namespace std;
#define int long long
int a, b;
void solve() {
	cin >> a >> b;
	if (a == b) {
		cout << a << '\n';
		return;
	}
	if (a < b) swap(a, b);
	if (b == 1) {
		cout << a << '\n';
		return;
	}
	int t = a - b, x = 0;
	if (b > t) {
		x = ((b - 1) / t + 1) * t - b;
	} else {
		x = 4e18;
		for (int i = 1; i * i <= t; i++) {
			if (!(t % i)) {
				if (i > b) x = min(x, i - b);
				if (t / i > b) x = min(x, t / i - b);
//				cout << x << '\n';
			}
		}
	}
//	cout << x << '\n';
	cout << (a + x) * (b + x) / __gcd(t, b + x) << '\n';
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
