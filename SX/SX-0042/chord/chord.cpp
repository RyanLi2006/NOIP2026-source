#include <bits/stdc++.h>
using namespace std;
long long C, t;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> C >> t;
	for (long long T = 1; T <= t; T++) {
		long long nmin, nmax, a, b;
		cin >> a >> b;
		//cout << T;
		nmin = min(a, b);
		nmax = max(a, b);
		long long c = nmax - nmin;
		if (c == 1) {
			//	cout << "a";
			cout << nmax*nmin << '\n';
			continue;
		}
		if (nmax % nmin == 0) {
			//	cout << "b";
			cout << nmax << '\n';
			continue;
		}
		if (nmin % c == 0) {
			//cout << "c";
			cout << nmin*(nmin / c + 1) << '\n';
			continue;
		}
		if (nmin < c) {
			bool flag1 = 0;
			if (nmin <= sqrt(c)) {

				for (long long i = nmin; i <= sqrt(c); i++) {
					if (c % i == 0) {
						//cout << i << " " << (c / i + 1) << "d1";
						cout << i*(c / i + 1) << '\n';
						//cout << "d";
						flag1 = 1;
						break;
					}
				}
				if (flag1)
					continue;
			}
			if (nmin > sqrt(c)) {
				for (long long i = nmin; i <= c; i++) {
					if (c % i == 0) {
						//cout << i << " " << (c / i + 1) << "d2";
						cout << i*(c / i + 1) << '\n';
						//	cout << "d3";
						flag1 = 1;
						break;
					}
				}
			}
			if (!flag1) {
				cout << 2 * c << '\n';
				continue;
			}
		}
		if (nmin > c) {
			//cout << "e";
			for (long long i = 1;; i++) {
				if (c * i >= nmin) {
					cout << (i + 1)*c*i << '\n';
					break;
				}
			}
		}
	}
	return 0;
}
