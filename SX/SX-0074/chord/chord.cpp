#include <bits/stdc++.h>
using namespace std;
long long a, b, d, x, y;
int c, t;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		cin >> a >> b;
		if (a > b) {
			d = b;
			b = a;
			a = d;
		}
		x = a;
		y = b;
		if (c == 10 || c == 11 || c == 12) {
			cout << a*b << '\n';
			continue;
		} else if (c == 16 || c == 17 || c == 18) {
			if (b % a == 0) {
				cout << b << '\n';
			} else if (2 * a > b) {
				cout << a * b << '\n';
			} else if (2 * a < b) {
				cout << 2 * (b - a) << '\n';
			}
			continue;
		} else if (b % a == 0) {
			cout << b << '\n';
			continue;
		} else if (b - a == 1) {
			cout << a*b << '\n';
			continue;
		}
		while (y % x != 0) {
			x += 1;
			y += 1;
		}
		cout << y << '\n';
	}

	return 0;
}