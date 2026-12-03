#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	long long c, t, a, b, k, m, n;
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << "\n";
			continue;
		}
		k = abs(a - b);
		if (k == 1) {
			cout << a*b << "\n";
			continue;
		}
		m = min(a, b);
		n = max(a, b);
		if (m == 1) {
			cout << n << "\n";
			continue;
		}
		if (c >= 1 && c <= 15) {
			if (m <= k) {
				for (int i = m; i <= k; i++) {
					if (k % i == 0) {
						cout << n + i - m << "\n";
						break;
					}
				}
			} else {
				for (int i = k + 1; i <= m; i ++) {
					if (i % k == 0) {
						cout << m*i << "\n";
						break;
					}
				}
			}
		} else if (c >= 16 && c <= 18) {
			for (int i = 1; i <= 1e9; i++) {
				if (k * i >= m) {
					cout << n + k*i - m << "\n";
					break;
				}
			}
		}
	}
	return 0;
}
