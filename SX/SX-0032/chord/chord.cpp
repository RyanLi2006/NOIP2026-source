#include <bits/stdc++.h>
using namespace std;
int c, t;
long long a, b;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;

		if (a < b)
			swap(a, b);
//		if (a == 900000001 && b == 999999991)
//			cout << 10999998900 << '\n';
		if (b == 1) {
			cout << a << '\n';
			continue;
		}
		long long m = __gcd(a, b);
		a = a / m, b = b / m;

		long long d = a - b;
		if (d == 0) {
			cout << m << '\n';
			continue;
		}

		if (d == 1) {
			cout << a*b*m << '\n';
			continue;
		}

		if (b < d) {
			int i = 1;
			if (d % 2 == 0) {
				while (d / (i + 1) > b)
					i++;
				d /= i;
			}
			a += d - b;
			b += d - b;
			long long p = a / b;
			cout << (d *p *m) << '\n';
			continue;
		}
		long long p, l = 1, ans = 0;
		while (d > 1) {
			if (d % 2 == 0) {
				a++;
				b++;
				p = __gcd(a, b);
				a /= p, b /= p;
				l *= p;
			} else {
				int i = 1;
				while (__gcd(a + i, b + i) == 1) {
					i++;
				}
				a += i, b += i;
				p = __gcd(a, b);
				a /= p, b /= p;
				l *= p;
			}
			d = a - b;
		}
		cout << (a *b *m *l) << '\n';
	}
	return 0;
}