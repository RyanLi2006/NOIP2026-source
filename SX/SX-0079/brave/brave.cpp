#include <bits/stdc++.h>
using namespace std;
const int N = 6e5+100;
long long c, t, n, q, b, y, sj, s, l, r, mi, w, f, h;
long long a[N], x[N], v[N];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		memset(a, 0, sizeof(a));
		memset(x, 0, sizeof(x));
		memset(v, 0, sizeof(v));
		s = 0;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}

		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		while (q--) {
			memset(v, 0, sizeof(v));
			s = 0;
			cin >> b >> y >> sj;
			if (y < x[1]) {
				for (int i = 1; i <= n; i++) {
					s = x[i] - y;
					if ( s > sj) {
						break;
					} else {
						if (b >= a[i]) {
							b = b + a[i];
						} else {
							break;
						}
					}
				}
				cout << b << ' ';
			} else if (y > x[n]) {
				cout << b << ' ';
			} else {
				l = 1;
				r = n;
				mi = 0;
				w = 0;
				f = 0;
				while (l <= r) {
					mi = (l + r) / 2;
					if (x[mi] < y) {
						w = mi + 1;
						l = mi + 1;
					} else {
						r = mi - 1;
					}
				}
				h = 0;
				f = 0;
				while (1) {
					for (int i = w; i <= n; i++) {
						s = h + x[i] - y;
						if (s > sj) {
							break;
						} else {
							if (b >= a[i]) {
								if (v[i] == 0) {
									v[i] = 1;
									b = b + a[i];
								}
							} else {
								f = i - 1;
								h = s;
								break;
							}
						}
					}
					if (s > sj) {
						break;
					}
					if (f == 0) {
						break;
					} else {
						w = 0;
						for (int i = f; i >= 1; i--) {
							s = h + x[f + 1] - x[i];
							if (s > sj) {
								break;
							} else {
								if (b >= a[i]) {
									if (v[i] == 0) {
										v[i] = 1;
										b = b + a[i];
									}
								} else {
									w = i + 1;
									h = s;
									break;
								}
							}
						}
					}
					if (s > sj) {
						break;
					}
					if (w == 0) {
						break;
					}
				}
				cout << b << ' ';
			}
		}
		cout << "\n";
	}

	return 0;
}
