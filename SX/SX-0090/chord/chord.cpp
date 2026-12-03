#include <bits/stdc++.h>
using namespace std;
long long c, t, a, b, d, e, z, x, y;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (b > a) {
			c = a;
			a = b;
			b = c;
		}
		c = a - b;
		if (c == 0) {
			cout << a << '\n';
		} else if (a % b == 0) {
			cout << a << '\n';
		} else if (c == 1) {
			cout << a*b << '\n';
		} else {
			d = c - b % c;
			x = a + d;
			x = x / c;
			y = b + d;
			y = y / c;
			if (x % c == 0)
				cout << x * c << '\n';
			else {
				cout << x*y*c << '\n';
			}
		}
	}

	return 0;
}
