#include <bits/stdc++.h>
using namespace std;

//priority_queue;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	long long t, m, x, y, a, b, f;
	cin >> t >> t;
	while (t--) {
		cin >> a >> b;
		if (a == 1 || b == 1) {
			cout << max(a, b) << endl;
			continue;
		}
		if (abs(a - b) == 1) {
			cout << a*b << endl;
			continue;
		}
		if (a == b) {
			cout << a << endl;
			continue;
		}
		y = max(a, b);
		x = min(a, b);
		m = y - x;

		if (m > x) {

			if (m / x == 1) {
				cout << 2 * m << endl;
				continue;
			}
			if (m % x == 0) {
				cout << y << endl;
				continue;
			}
			a = m / x;
			f = 0;
			for (long long i = a; i > 1; i--) {
				if (m % i == 0) {
					b = m / i;
					cout << y - x + b << endl;
					f = 1;
					break;
				}
			}
			if (!f) {
				cout << 2 * m << endl;
				continue;
			}
		}
		if (m == x) {
			cout << y << endl;
			continue;
		}
		if (m < x) {
			a = x / m;
			b = m * a;
			if (b == x) {
				cout << y / m*x << endl;
				continue;
			} else {
				a++;
				b = m * a;
				a++;
				cout << a*b << endl;
			}
		}
	}
	return 0;
}
