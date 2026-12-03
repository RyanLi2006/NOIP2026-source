#include <bits/stdc++.h>
using namespace std;
int c, t;
long long a, b, ans, d;

int q() {
	long long minn = d;
	for (long long i = 1; i * i <= d; i++) {
		if (i > b && d % i == 0) {
			minn = min(minn, i);
		}
		if (d % i == 0 && (d / i) > b) {
			minn = min(minn, d / i);
		}
	}
	return minn;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	for (int i = 1 ; i <= t; i++) {
		long long e, f;
		cin >> e >> f;
		a = max(e, f);
		b = min(e, f);
		d = a - b;
		if (d >= b) {
			if (!(d % b)) {
				cout << a << endl;
			} else {
				//cout << q() << endl;
				cout << q() - b + a << endl;
			}

		} else if (!d) {
			cout << a << endl;
		} else {
			if (!(a % d)) {
				cout << (a / d)*b << endl;
			} else {
				cout << (a / d + 1)*(d - (a % d) + b) << endl;
			}
		}
	}
	return 0;
}


