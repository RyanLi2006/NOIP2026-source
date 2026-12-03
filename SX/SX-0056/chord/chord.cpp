#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	if (c >= 10 && c <= 12) {
		while (t--) {
			ll a, b;
			cin >> a >> b;
			ll ans = a * b;
			cout << ans;
		}
	} else if (c >= 16 && c <= 18) {
		while (t--) {
			ll a, b;
			cin >> a >> b;
			int k = a % abs(a - b);
			k = (abs(a - b) - k) % abs(a - b);
			int s = abs(a - b);
			a = a + k;
			a /= s;
			b = b + k;
			b /= s;
			ll ans = a * b * s;
			cout << ans;
		}
	} else {
		while (t--) {
			ll a, b;
			cin >> a >> b;
			if (b > a && b % a == 0) {
				cout << b << endl;
				continue;
			}
			if (a > b && a % b == 0) {
				cout << a << endl;
				continue;
			}
			if (a == b) {
				cout << a << endl;
				continue;
			}
			ll k = abs(a - b);
			ll s = (k - a % k) % k;
			ll a1 = a, b1 = b;
			ll ans = (a + s) / k * (b + s) / k * k;
			for (int i = 0; i <= s; i++) {
				a1 = a + i;
				b1 = b + i;
				if (b1 > a1 && b1 % a1 == 0) {
					ans = min(ans, b1);
					break;
				}
				if (a1 > b1 && a1 % b1 == 0) {
					ans = min(ans, a1);
					break;
				}
			}
			cout << ans << endl;
		}
	}
	return 0;
}
