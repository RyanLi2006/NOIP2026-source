#include <bits/stdc++.h>
using namespace std;
long long a, aa, b, bb, ans = 1e18, T, cc, p, o;

long long gcd(long long va, long long vb) {
	if (vb == 0)
		return va;
	return gcd(vb, va % vb);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> cc >> T;
	for (int u = 1; u <= T; u++) {
		cin >> a >> b;
		long long c = abs(a - b);
		ans = 1e18, o = 0;
		if (a % b == 0) {
			cout << a << endl;
		} else if (b % a == 0) {
			cout << b << endl;
		} else {
			if (cc >= 16 && cc <= 18) {
				for (int i = max(max(o, c - a), c - b); i <= abs(a - b); i++) {
					aa = a + i, bb = i + b;
					if (aa % c == 0 && bb % c == 0) {
						ans = aa / gcd(aa, bb) * bb;
						break;
					}
				}
			} else if (cc < 16) {
				for (int i = 0; i <= abs(a - b); i++) {
					aa = a + i, bb = b + i;
					if (ans > aa / gcd(aa, bb) * bb) {
						ans = aa / gcd(aa, bb) * bb;
					}
				}
			} else {
				if (a < b)
					swap(a, b);
				if (c > b)
					ans = c / gcd(c, (a + (c - b))) * c;
				else {
					for (int i = 0; i <= abs(a - b); i++) {
						aa = a + i, bb = b + i;
						if (ans > aa / gcd(aa, bb) * bb) {
							ans = aa / gcd(aa, bb) * bb;
						}
					}
				}
			}
			cout << ans << endl;
		}
	}
	return 0;
}