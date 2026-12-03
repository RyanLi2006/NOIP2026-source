#include <bits/stdc++.h>

using namespace std;

int c, T, n, m, x[500010], y, f, z, l, r, q;
long long b, a[500010], t;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	cin >> c >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 0; i < n; i++) {
			cin >> a[i];
		}
		for (int i = 0; i < n; i++) {
			cin >> x[i];
		}
		while (m--) {
			cin >> b >> y >> t;
			if (y < x[n - 1]) {
				f = 1;
				q = 0;
				for (int i = 0; i < n; i++) {
					if (x[i] >= y) {
						l = r = z = i;
						t -= x[i] - y;
						if (t >= 0) {
							if (a[i] <= b) {
								b += a[i];
							} else {
								f = 0;
								q += 1;
							}
						}
						break;
					}
				}
				while (t > 0) {
					if (f) {
						t -= x[r + 1] - x[z];
						if (t >= 0) {
							z = r + 1;
							if (a[r + 1] <= b) {
								r += 1;
								b += a[r];
								if (r == n - 1) {
									break;
								}
								q = 0;
							} else {
								f = 0;
								q += 1;
								if (q >= 2) break;
							}
						} else break;
					} else {
						t -= x[z] - x[l - 1];
						if (t >= 0) {
							z = l - 1;
							if (a[l - 1] <= b) {
								l -= 1;
								b += a[l];
								if (l == 0) {
									break;
								}
								q = 0;
							} else {
								f = 1;
								q += 1;
								if (q >= 2) break;
							}
						} else break;
					}
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}

	return 0;
}

































