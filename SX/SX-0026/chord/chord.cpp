#include <bits/stdc++.h>
using namespace std;
int C, t;
long long a, b;

long long gcd(long long x, long long y) {
	if (x > y)
		swap(x, y);
	if (x == 0)
		return y;
	return gcd(y % x, x);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> C >> t;
	while (t--) {
		cin >> a >> b;
		if (abs(a - b) == 1) {
			cout << a*b << "\n";
			continue;
		}
		if (a == 1 || b == 1) {
			cout << max(a, b) << "\n";
			continue;
		}
		if (a == b) {
			cout << a << "\n";
			continue;
		}
		if (a % b == 0 || b % a == 0) {
			cout << max(a, b) << "\n";
			continue;
		}
		if (a > b)
			swap(a, b);
		bool isp = 0;
		long long c = b - a;
		for (long long i = 2; i * i <= c; i++) {
			if (c % i == 0) {
				isp = 1;
				break;
			}
		}
		if (!isp) {
			long long x = (a + c - 1) / c * c - a;
			cout << min(a *b / gcd(a, b), (a + x) * (b + x) / gcd(a + x, b + x)) << "\n";
			continue;
		}
		if (c > a) {
			if (a * a <= c) {
				for (long long i = 0; (a + i) * (a + i) <= c; i++) {
					if (c % (a + i) == 0) {
						cout << min(a *b / gcd(a, b), (a + i) * (b + i) / gcd(a + i, b + i)) << "\n";
						break;
					}
				}
			} else {
				long long aa = 1;
				for (long long i = 2; i * i <= c; i++) {
					if (c % i == 0 && c / i >= a) {
						aa = i;
					}
					if (c % i == 0 && c / i < a) {
						long long x = c / aa - a;
						cout << min(a *b / gcd(a, b), (a + x) * (b + x) / gcd(a + x, b + x)) << "\n";
						break;
					}
				}
			}
		} else {
			long long x = (a + c - 1) / c * c - a;
			cout << min(a *b / gcd(a, b), (a + x) * (b + x) / gcd(a + x, b + x)) << "\n";
		}
	}
	return 0;
}
