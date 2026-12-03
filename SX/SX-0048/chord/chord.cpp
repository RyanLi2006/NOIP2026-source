#include <bits/stdc++.h>
using namespace std;
int c, t;
long long a, b, mi, ma, l = 1;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	for (int j = 1; j <= t; j++) {
		l = 1;
		cin >> a >> b;
		if ((a % b == 0 || b % a == 0) || (a == 1 || b == 1) ) {
			cout << max(a, b) << endl;
			continue;
		}
		while (((a % 10) == 0) && ((b % 10) == 0)) {
			l *= 10;
			a /= 10;
			b /= 10;
		}
		if (((a - b) == 1) || ((b - a) == 1)) {
			cout << (a *b)*l << endl;
			continue;
		}
		mi = min(a, b);
		ma = max(a, b);
		long long z = (ma / mi);
		while (1) {
			if (((ma - (z * mi)) % (z - 1)) == 0) {
				long long x = (ma - (z *mi)) / (z - 1);
				cout << (ma + x)*l << endl;
				break;
			}
			z--;
		}
	}
	return 0;
}
