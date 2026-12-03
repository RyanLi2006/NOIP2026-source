#include <bits/stdc++.h>
using namespace std;

int c, t;
long long a, b;

long long zx(long long x, long long y) {
	if (x < y)
		swap(x, y);
	if (x % y == 0)
		return x;
	else {
		for (long long i = 2; i <= y; i++) {
			if ((x * i) % y == 0)
				return x * i;
		}
	}
	return x * y;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a <= b) {
			if (a == b) {
				cout << a << endl;
				continue;
			}
			swap(a, b);
		}
		if (c >= 10 && c <= 12) {
			cout << a*b << endl;
		} else if (c >= 16 && c <= 18) {
			long long z = a - b;
			if (z == b)
				cout << a << endl;
			else if (z > b) {
				cout << zx(a + (z - b), z) << endl;
			} else {
				long long cs = b / z;
				if (b % z != 0)
					cs++;
				long long zs = z * cs;
				cout << zx(zs, a + (zs - b)) << endl;
			}
		} else {
			long long z = a - b;
			if (z == b) {
				cout << a << endl;
			} else if (z > b) {
				for (long long i = b; i <= z; i++) {
					if (z % i == 0) {
						long long ii = a + (i - b);
						if (ii % i == 0)
							cout << ii << endl;
						else
							cout << zx(ii, i) << endl;
						break;
					}
				}
			} else {
				if (z == 1)
					cout << a * b << endl;
				else {
					for (long long i = b; i <= b + z; i++) {
						if (i % z == 0) {
							long long ii = a + (i - b);
							cout << zx(ii, i) << endl;
							break;
						}
					}
				}
			}
		}
	}
	return 0;
}