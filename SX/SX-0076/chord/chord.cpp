#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		long long a, b;
		cin >> a >> b;
		long long l = min(a, b), r = max(a, b);
		if (r - l == 1) {
			cout << l*r << endl;
			continue;
		}
		if (r % l == 0) {
			cout << r << endl;
			continue;
		}
		if (r > 2 * l) {
			long long s, m = r / l;
			for (long long i = m; i >= 2; i--) {
				long long j = i * 1.0 * (r - l)  * 1.0 / (i * 1.0 - 1.0) - r ;
				if ((r + j) % (l + j) == 0) {
					cout << j + r << endl;
					break;
				}
			}
			continue;
		}
		if (r < 2 * l) {
			long long tt = r - l;

			for (int i = 0;; i++) {
				if ((l + i) % tt == 0 && (r + i) % tt == 0) {
					cout << (l + i)*(r + i) / tt << endl;
					break;
				}
			}
		}

	}
	return 0;
}