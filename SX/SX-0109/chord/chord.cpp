#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	long long a, b;
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		long long ma, mi;
		if (a == b) {
			cout << a << endl;
			continue;
		} else if (a > b) {
			ma = a;
			mi = b;
		} else {
			ma = b;
			mi = a;
		}
		if (ma % mi == 0) {
			cout << ma << endl;
			continue;
		}
		if (ma - mi == mi)
			cout << ma << endl;
		if (ma - mi < mi)
			cout << ma * mi / (__gcd(ma, mi )) << endl;
		if (ma - mi > mi) {
			int xm = INT_MAX;
			for (int i = 2; i; i++) {
				int s = mi * i - ma;
				int p = 1 - i;
				if (s / p < 0)
					break;
				if (s % p == 0)
					xm = min(xm,  s / p);
			}
			if (xm + ma < (ma - mi) * 2)
				cout << xm + ma << endl;
			else
				cout << (ma - mi) * 2 << endl;
		}

	}
	return 0;
}