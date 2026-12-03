#include <bits/stdc++.h>
using namespace std;
long long c, t, a, b, s, e;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		s = 1;
		if (max(a, b) % min(a, b) == 0) {
			cout << max(a, b) * s << "\n";
			continue;
		}

		while (__gcd(a, b) != 1) {
			s = s * __gcd(a, b);
			e = __gcd(a, b);
			a = a / e;
			b = b / e;
		}
		long long aa = a, bb = b, ss = LLONG_MAX;
		for (int d = 1; d <= sqrt(abs(a - b)); d++) {
			if (abs(a - b) % d == 0) {
				a = aa;
				b = bb;
				if (a % d != 0) {
					a = a + d - a % d;
					b = b + d - b % d;
				}
				if (max(a, b) % min(a, b) == 0)
					ss = min(ss, max(a, b) * s);
				else {
					ss = min(ss, a *b / __gcd(a, b) * s);
					e = abs(a - b) / d;
				}
				a = aa;
				b = bb;
				if (a % e != 0) {
					a = a + e - a % e;
					b = b + e - b % e;
				}
				if (max(a, b) % min(a, b) == 0)
					ss = min(ss, max(a, b) * s);
				else {
					ss = min(ss, a *b / __gcd(a, b) * s);
				}

			}


		}
		e = abs(a - b);
		a = aa;
		b = bb;
		if (a % e != 0) {
			a = a + e - a % e;
			b = b + e - b % e;
		}
		if (max(a, b) % min(a, b) == 0)
			ss = min(ss, max(a, b) * s);
		else {
			ss = min(ss, a *b / __gcd(a, b) * s);
		}
		if (max(a, b) % min(a, b) == 0)
			cout << ss << "\n";
		else {
			cout << ss << "\n";
		}

	}
	return 0;
}
