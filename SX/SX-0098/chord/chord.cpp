#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
#define int ull
const ull N = 1e9 + 5, M = 1e14;
int c, t;
ull a, b;

ull zxg(ull q, ull w) {
	for (ull i = 1; i <= M; i++) {
		if (i % q == 0 && i % w == 0)
			return i;
	}
}

ull fhz(ull x, ull y) {
	ull minn = 1e14;
	for (ull i = 1; i <= N; i++) {
		if (minn > zxg(x + i, y + i)) {
			minn = zxg(x + i, y + i);
		}
	}
	return minn;
}

bool isprime(ull m) {
	for (ull i = 1; i * i <= m; i++) {
		if (m % i == 0) {
			return 0;
		}
	}
	return 1;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (b > a) {
			int g = a;
			a = b;
			b = g;
		}
		if (a == b) {
			cout << a << "\n";
			continue;
		}
		if (a % b == 0) {
			cout << a << "\n";
			continue;
		}
		if ((a - b) == 1) {
			cout << a * b << "\n";
			continue;
		}
		if (b < (a - b) && a > (a - b)) {
			cout << a + (a - b) - b << "\n";
			continue;
		}
		if (isprime(a - b)) {
			if (b < (a - b) && a > (a - b))
				cout << a + (a - b) - b;
			else {
				cout << fhz(a, b);
			}
			cout << "\n";
			continue;
		}
		cout << fhz(a, b) << "\n";
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000

0 4
1 2
2 1
46341 46342
1000000000 999999999

0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

0 4
3 8
8 3
4 11
63 1000000000

0 3
1000000000 1
398999 1198999
900000001 999999991

*/