#include <bits/stdc++.h>
using namespace std;

int ff(long long q, long long k) {
	for (int i = k; i <= k * q; i += k) {
		if (i % q == 0 && i % k == 0)
			return i;
	}
}

int f(long long x, long long y) {
	long long cha = x - y;
	if (cha == 0)
		return x;
	else if (cha <= y) {
		for (int i = 0; i <= x * y; i++) {
			if ((x + i) % cha == 0) {
				return ff(x + i, y + i);
			}
//				return x + i;
		}
	} else if (cha > y) {
		for (int i = 0; i <= x * y; i++) {
			if (cha % (y + i) == 0) {
				return ff(x + i, y + i);
			}
//				return x + i;
		}
	}

}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c1, t;
	cin >> c1 >> t;
	while (t > 0) {
		t--;
		long long a, b;
		cin >> a >> b;
		long long c = max(a, b);
		long long d = min(a, b);
		if (c - d == 1)
			cout << c * d << endl;
		else {
			cout << f(c, d);
			cout << endl;
		}

	}
	return 0;
}
//0 4
//1 1
//1000 1
//4 13
//999 1000
