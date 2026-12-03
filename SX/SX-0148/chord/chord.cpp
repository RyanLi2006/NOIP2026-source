#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ll c, t;
	cin >> c >> t;
	while (t--) {
		ll x, y;
		cin >> x >> y;
		ll a = min(x, y), b = max(x, y);
		if (a == b) {
			cout << b << "\n";
			continue;
		}
		if (b - a == 1) {
			cout << a*b << "\n";
			continue;
		}
		x = b - a;
		y = 2;
		while (x % y != 0) {
			y++;
		}
		while (x % y == 0) {
			ll ax = a / x + (a % x == 0 ? 0 : 1), bx = b / x + (b % x == 0 ? 0 : 1);
			ll ax2 = a / (x / y) + (a % (x / y) == 0 ? 0 : 1), bx2 = b / (x / y) + (b % (x / y) == 0 ? 0 : 1);
			if (x * ax * bx <= x / y * ax2 * bx2)
				break;
			x /= y;
		}
		cout << min(x*(a / x + (a % x == 0 ? 0 : 1)) * (b / x + (b % x == 0 ? 0 : 1)), a *b) << "\n";
	}
	return 0;
}

