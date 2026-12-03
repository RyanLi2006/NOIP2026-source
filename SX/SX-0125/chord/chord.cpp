#include <bits/stdc++.h>
using namespace std;
int c, t, a, b, x, l, p;

int y(int n, int m) {
	int i = 2, z = 1;
	while (i <= n) {
		if (n % i == 0 && m % i == 0) {
			n = n / i;
			m = m / i;
			z = z * i;
		} else
			i++;
	}
	return z;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		cin >> a >> b;
		if (a > b) {
			x = a;
			a = b;
			b = x;
		}
		if (b % a == 0)
			cout << b << endl;
		else {
			p = a * b / y(a, b);
			l = p;
			for (int x = 1; x + b < l; x++) {
				p = (a + x) * (b + x) / y(a + x, b + x);
				if (l > p) {
					l = p;
				}
				if (l == b + x || x + b + 1 == l) {
					cout << l << endl;
					break;
				}
			}
		}
	}
	return 0;
}