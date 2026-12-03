#include <bits/stdc++.h>
using namespace std;
long long a, b, c, d, t, e, f, ans = 1, cc, m;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0);
	cin >> cc >> t;
	while (t--) {
		m = 0;
		ans = 1;
		cin >> a >> b;
		if (a > b) {
			swap(a, b);
		}
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (b - a == 1) {
			cout << a*b << '\n';
			continue;
		}
		if (b % a == 0) {
			cout << b << '\n';
			continue;
		}
		c = b - a;
		d = 2 * c;
		e = c;
		f = d;
		if (a > c) {
			while (e < a) {
				e + c;
				f + c;
				ans++;
			}
			cout << f*ans << '\n';
			continue;
		}
		for (int i = a; i <= c; i++) {
			if (b % a == 0) {
				cout << b << '\n';
				m = 1;
				break;
			}
			a++;
			b++;
		}
		if (m == 0) {
			cout << d << '\n';
		}
	}
	return 0;
}
