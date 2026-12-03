#include <bits/stdc++.h>
using namespace std;
long long c, t, n, q, a[500005], x[500005], sum[500005], b, y, r, s, L, R, f;

void slve() {
	while (t--) {
		cin >> n >> q;
		for (long long i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (long long i = 1; i <= n; i++) {
			cin >> x[i];
		}
		for (long long i = 1; i <= q; i++) {
			cin >> b >> y >> r;
			f = 1;
			for (long long i = 1; i <= n; i++) {
				if (y < x[i]) {
					L = i - 1, R = i;
					break;
				}
			}
			if (y > x[n]) {
				cout << b << ' ';
				continue;
			}
			while (1) {
				if (f == 1) {
					if (x[R] - y > r) {
						break;
					}
					r = r - (x[R] - y);
					y = x[R];
					if (b >= a[R]) {
						b += a[R];
						R++;
						if (R > n) {
							break;
						}
					} else {
						f = 0;
						if (b < a[L] || L < 1) {
							break;
						}
					}
				} else {
					if (y - x[L] > r) {
						break;
					}
					r = r - (y - x[L]);
					y = x[L];
					if (b >= a[L]) {
						b += a[L];
						L--;
						if (L < 1) {
							break;
						}
					} else {
						f = 1;
						if (b < a[R] || R > n) {
							break;
						}
					}
				}
			}
			cout << b << ' ';
		}
		cout << endl;
	}
}

void slveB() {
	while (t--) {
		cin >> n >> q;
		for (long long i = 1; i <= n; i++) {
			cin >> a[i];
			sum[i] = sum[i - 1] + a[i];
		}
		for (long long i = 1; i <= n; i++) {
			cin >> x[i];
		}
		for (long long i = 1; i <= q; i++) {
			cin >> b >> y >> r;
			f = 1;
			for (long long i = 1; i <= n; i++) {
				if (y < x[i]) {
					L = i - 1, R = i;
					break;
				}
			}
			if (y > x[n]) {
				cout << b << ' ';
				continue;
			}
			while (1) {
				if (b >= 30) {
					if (f == 1) {
						b = b + sum[n] - sum[R - 1];
					} else {
						b = b + sum[L];
					}
					break;
				}
				if (f == 1) {
					if (x[R] - y > r) {
						break;
					}
					r = r - (x[R] - y);
					y = x[R];
					if (b >= a[R]) {
						b += a[R];
						R++;
						if (R > n) {
							break;
						}
					} else {
						f = 0;
						if (b < a[L] || L < 1) {
							break;
						}
					}
				} else {
					if (y - x[L] > r) {
						break;
					}
					r = r - (y - x[L]);
					y = x[L];
					if (b >= a[L]) {
						b += a[L];
						L--;
						if (L < 1) {
							break;
						}
					} else {
						f = 1;
						if (b < a[R] || R > n) {
							break;
						}
					}
				}
			}
			cout << b << ' ';
		}
		cout << endl;
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	if (c <= 9) {
		slve();
	} else if (c <= 12) {
		slveB();
//	} else if (c <= 17) {
//		slveC();
//	} else {
//		slveD();
	}
	return 0;
}
