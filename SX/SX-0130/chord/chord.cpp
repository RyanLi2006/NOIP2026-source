#include <bits/stdc++.h>
using namespace std;

long long gcd(long long x, long long y) {
	if (x == 0)
		return y;
	if (y == 0)
		return x;
	if (x >= y)
		gcd(x % y, y);
	if (x < y)
		gcd(x, y % x);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		long long a, b;
		long long zx = 1e9;
		cin >> a >> b;
		if (abs(a - b) == 1) {
			cout << a*b << endl;
			continue;
		}
		if (a == b) {
			cout << a << endl;
			continue;
		}
		if (a > 1000 || b > 1000) {
			int l = abs(a - b);
			cout << l*(a / l + 1)*l*(b / l + 1) / l << endl;
			continue;
		}
		for (int i = 0; i <= 1000; i++) {
			int p = a + i;
			int q = b + i;
			int z = p * q / gcd(p, q);
			if (z < zx)
				zx = z;
		}
		cout << zx << endl;
	}
	return 0;
}
