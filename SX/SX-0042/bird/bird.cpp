#include <bits/stdc++.h>
using namespace std;
long long C, T;

long long qm(long long a, long long b) {
	long long an = 1, ba = a;
	while (b > 0) {
		if (b & 1)
			an = an * ba % 1000000007;
		b = b >> 1;
		ba = ba * ba % 1000000007;
	}
	return an;
}
long long n, a[5], p;

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> C >> T;
	if (C == 1) {
		for (long long t = 1; t <= T; t++) {
			cin >> n;
			for (long long i = 1; i <= n; i++)
				cin >> a[i];
			if (n == 1) {
				cout << qm(p, a[1]) + p << endl;
				continue;
			}
			if (n == 2) {
				if (a[1] == 1 && a[2] == 2)
					cout << (qm(p, 2) + qm(p, 4) + qm(p, 3)) % 1000000007 << endl;
				if (a[1] == 1 && a[2] != 2)
					cout << (qm(p, 2) + qm(p, 4) + qm(p, 1 + a[2]) + qm(p, 3)) % 1000000007 << endl;
				if (a[1] != 1 && a[2] == 2)
					cout << (qm(p, 2) + qm(p, 4) + qm(p, 3) + qm(p, 2 + a[1])) % 1000000007 << endl;
				if (a[1] != 1 && a[2] != 2)
					cout << (qm(p, a[1] + a[2]) + qm(p, a[1] + 2) + qm(p, a[2] + 1) + qm(p, 2) + qm(p, 4) + qm(p, 3)) % 1000000007 << endl;
			}
			if (n == 3) {
				if (a[1] == 1 && a[2] == 2 && a[3] == 3)
					cout << (qm(p, 2) + qm(p, 4) + qm(p, 3)) % 1000000007 << endl;
				if (a[1] == 1 && a[2] != 2)
					cout << (qm(p, 2) + qm(p, 4) + qm(p, 1 + a[2]) + qm(p, 3)) % 1000000007 << endl;
				if (a[1] != 1 && a[2] == 2)
					cout << (qm(p, 2) + qm(p, 4) + qm(p, 3) + qm(p, 2 + a[1])) % 1000000007 << endl;
				if (a[1] != 1 && a[2] != 2)
					cout << (qm(p, a[1] + a[2]) + qm(p, a[1] + 2) + qm(p, a[2] + 1) + qm(p, 2) + qm(p, 4) + qm(p, 3)) % 1000000007 << endl;
			}
		}
	}
	return 0;
}