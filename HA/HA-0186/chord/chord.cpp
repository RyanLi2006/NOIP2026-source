#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll c, t, a, b;
int main () {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		ll ans = 0;
		cin >> a >> b;
		if (a > b) swap(a,b);
		if (a == b) {
			cout << a << "\n";
			continue;
		}
		ll c = b % a;
		if (c == 0) {
			cout << b << "\n";
			continue;
		}
		c = b - a;
		if (c == 1) {
			cout << a * b << "\n";
			continue;
		}
		if (a < c) {
			ll k = c / a;
			if (c % k == 0) {
				cout << b + c / k - a << "\n";
			} else {
				cout << 2 * c << "\n";
			}
			continue;
		} else {
			if (a % c == 0) {
				cout << a / c * b << "\n";
				continue;
			}
			ll k = a / c + 1;
			cout << k * (k + 1) * c << "\n";
			continue;
		}
//		for (int i = 1; i <= c - a; ++i) {
//			if ((a + i) % c == 0) {
//				ans = (a + i) * (b + i) / c;
//			}
//		}
//		cout << ans << "\n";
	}
	return 0;
}
