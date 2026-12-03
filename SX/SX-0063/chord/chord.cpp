#include <bits/stdc++.h>
using namespace std;
long long c, t;
long long a1, b1;
long long jj;

bool check(long long x) {
	for (int i = 2; i <= sqrt(x); i++) {
		if (x % i == 0) {
			return 0;
		}
	}
	return 1;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		cin >> a1 >> b1;
		if (a1 == 1) {
			cout << b1;
			cout << "\n";
			continue;
		} else if (b1 == 1) {
			cout << a1 << "\n";
			continue;
		}
		long long ans = 0;
		if (a1 == b1) {
			cout << a1 << "\n";
			continue;
		}
		long long a = max(a1, b1);
		long long b = min(a1, b1);
		if (a - b == 1) {
			cout << a*b;
			cout << "\n";
			continue;
		}
		if (a % b == 0) {
			cout << a << "\n";
		}
		long long k = a - b;
		long long x = 0;
		if (k == b) {
			cout << a << "\n";
			continue;
		}
		if (k > b) {
			for (int j = b + 1; j <= k; j++) {
				if (k % j == 0) {
					jj = j;
					break;
				}
			}
		} else if (k < b) {
			for (int j = k + 1; j <= b; j++) {
				if (b % j == 0) {
					jj = j;
					break;
				}
			}
		}
		x = jj;
		a += (x - b);
		ans = a * x;
		int l = 1;
		if (check(x) && check(a)) {
			cout << ans << "\n";
			continue;
		}
		while (1) {
			if (x * l % a == 0) {
				break;
			} else {
				l++;
			}
		}
		ans = min(ans, l *x);
		cout << ans << "\n";
	}
	return 0;
}