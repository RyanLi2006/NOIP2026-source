#include <bits/stdc++.h>
using namespace std;
long long n, c, a, b, t, x, d, e, h, s, l;

int z(int e) {
	for (int i = 2; i <= e / 2 + 1; i++) {
		if (e % i == 0)
			return 0;
	}
	return 1;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;

	while (t--) {
		cin >> a >> b;
		if (a > b) {
			l = b;
			b = a;
			a = l;
		}
		if (a == 1)
			cout << b << endl;
		else {
			h = b - a;
			if (h == 0) {
				cout << a << endl;
			} else if (h == 1 ) {
				s = a * b ;
				cout << s << endl;
			} else if (z(h) == 1 || h == 2) {
				for (int i = 0; i < h; i++) {
					if ((a + i) % h == 0)
						s = (a + i) * (b + i) / h;
				}
				cout << s << endl;
			} else {
				for (int i = 0; i <= 1001; i++) {
					if (i == 0) {
						d = __gcd(a, b);
						d =  a * b / d;
						s = d;
					}
					d = __gcd(a + i, b + i);
					d =  (a + i) * (b + i) / d;

					if (s > d)
						s = d;
				}
				cout << s << endl;
			}
		}
	}
}