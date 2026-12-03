#include <bits/stdc++.h>
using namespace std;
int c, t;
long long a, b;

long long zuida(long long x, long long y) {
	if (x % y == 0)
		return y;
	else
		zuida(y, x % y);
}

long long zuixiao(long long x, long long y) {
	long long t = zuida(x, y);
	return x * y / t;
}

long long prime(long long x) {
	int i = 2;
	while (i * i <= x) {
		if (x % i == 0) {
			x /= i;
		} else
			i++;
	}
	return x;
}

bool isprime(long long x) {
	if (x == 1 || x == 0)
		return true;
	int i = 2;
	while (i * i <= x) {
		if (x % i == 0) {
			return false;
		} else
			i++;
	}
	return true;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		long long t = zuida(a, b);
		a /= t;
		b /= t;
		if (a == b) {
			cout << a*t << endl;
			continue;
		} else if (abs(a - b) == 1) {
			cout << a*b*t << endl;
		} else if (b % a == 0 || a % b == 0) {
			if (b % a == 0)
				cout << b << endl;
			else
				cout << a << endl;
		} else if (b > a) {
			if (isprime(b % a)) {
				cout << t*(b + b - a - a) << endl;
			} else if (b % a == 0) {
				cout << b << endl;
			} else {
				long long  p = prime(b % a);
				if ((b - a) > a) {
					cout << t*(b + b - a - a) << endl;
				} else {
					for (int i = 1; i; i++) {
						b += p;
						a += p;
						if (b  % a == 0) {
							cout << b << endl;
							break;
						}
					}
				}
			}
		} else {
			if (isprime(a % b)) {
				cout << t*(a + a - b - b) << endl;
			} else if (a % b == 0) {
				cout << a << endl;
			} else {
				long long  p = prime(b % a);
				if ((a - b) > a) {
					cout << t*(a + a - b - b) << endl;
				} else {
					for (int i = 1; i; i++) {
						b += p;
						a += p;
						if (a  % b == 0) {
							cout << a << endl;
							break;
						}
					}
				}

			}
		}
	}
	return 0;
}