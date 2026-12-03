#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+10;
long long a[N], x[N], f[N];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		long long n, q, b, y, r;
		map<int, int> m;
		scanf("%lld%lld", &n, &q);
		for (int i = 1; i <= n; i++) {
			scanf("%lld", &a[i]);
			f[i] = a[i];
		}
		for (int j = 1; j <= n; j++) {
			scanf("%lld", &x[j]);

			m[x[j]] = j;
		}
		for (int i = 1; i <= q; i++) {
			scanf("%lld%lld%lld", &b, &y, &r);
			for (int j = 1; j <= n; j++) {
				f[j] = a[j];
			}
			long long p, l;
			if (y >= x[n / 2]) {
				for (int j = n / 2; j <= n; j++) {
					if (x[j] >= y) {
						p = j;
						break;
					}
				}
			} else {
				for (int j = 1; j <= n / 2; j++) {
					if (x[j] >= y) {
						p = j;
						break;
					}
				}
			}
			l = 1;
			int T = 0;
			while (r > 0 && !T) {
				if (l == 1) {
					for (int j = m[p]; j <= n; j++) {
						if (b < a[j]) {
							r = r - (x[j] - y);
							l = -1;
							break;
						} else {
							if (r - (x[j] - y) >= 0) {
								r = r - (x[j] - y);
								b += f[j];
								f[j] = 0;
								y = x[j];
							} else
								break;
						}
						if (j == n && l == 1)
							T = 1;
					}
				} else {
					for (int j = m[p]; j >= 1; j--) {
						if (b < a[j]) {
							r = r - (y - x[j]);
							l = 1;
							break;
						} else {
							if (r - (y - x[j]) >= 0) {
								r = r - (y - x[j]);
								b += f[j];
								f[j] = 0;
								y = x[j];
							} else
								break;
						}
						if (j == 1 && l == -1)
							T = 1;
					}
				}
				p = y;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
