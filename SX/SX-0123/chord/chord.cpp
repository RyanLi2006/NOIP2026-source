#include <bits/stdc++.h>
using namespace std;
int c, t;
long long a, b, mi, mi_mid, k1, k2, cha, cha_mid;

long long gcd(long long m, long long n) {
	if (m < n) {
		swap(m, n);
	}
	if (m % n == 0) {
		return n;
	}
	return gcd(m % n, n);
}

long long lcm(long long y, long long z) {
	return (y *z) / gcd(y, z);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	//begin
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		cin >> a >> b;
		if (a == b) {
			cout << a << "\n";
			continue;
		}
		if (a % b == 0) {
			cout << a << "\n";
			continue;
		}
		if (b % a == 0) {
			cout << b << "\n";
			continue;
		}
		cha = abs(a - b);
		if (cha == 1) {
			cout << a*b << "\n";
			continue;
		}
		cha_mid = cha;
		for (long long j = 1; j * j <= cha; j++) {
			if (cha % j == 0) {
				if (cha / j > a || cha / j > b) {
					cha_mid = cha / j;
				}
			}
			if (cha / j < a && cha / j < b) {
				break;
			}
		}
		cha = cha_mid;
		k1 = a / cha;
		k2 = b / cha;
		if (a % cha != 0) {
			k1++;
		}
		if (b % cha != 0) {
			k2++;
		}
		mi = lcm(k1, k2) * cha;
		cout << mi << "\n";
	}

	return 0;
}