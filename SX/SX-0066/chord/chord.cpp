#include <bits/stdc++.h>
using namespace std;

int zs(int n) {
	if (n < 2)
		return 0;
	for (int i = 2; i * i <= n; i++)
		if (n % i == 0)
			return 0;
	return 1;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	long long a, b;
	while (t--) {
		scanf("%lld%lld", &a, &b);

		if (a > b)
			swap(a, b);
		long long cz = b - a;

		if (a == b)
			cout << a << "\n";
		else if (cz == 1)
			cout << a * b << "\n";
		else if (b % a == 0)
			cout << b << "\n";
		else if (zs(cz)) {
			cout << cz * 2 << "\n";
		} else if (b <= 1000) {
			for (int i = 1; i <= b; i++) {
				if ((b + i) % (a + i) == 0) {
					cout << b + i << "\n";
					break;
				}
			}
		} else if (cz <= 10000) {
			long long h = 1;
			while (a > 0 && b > 0) {
				if (a % 10 == 0 && b % 10 == 0) {
					h *= 10;
					a /= 10;
					b /= 10;
				} else
					break;
			}
			if (b - a == 1) {
				cout << a*b*h << "\n";
			} else {
				for (int j = 1; j <= 10000; j++) {
					if ((b + j) % (a + j) == 0) {
						cout << b + j << "\n";
						break;
					}
				}
			}

		}


	}
	return 0;
}
