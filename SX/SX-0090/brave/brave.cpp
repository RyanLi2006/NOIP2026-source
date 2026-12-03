#include <bits/stdc++.h>
using namespace std;
long long c, t, a[700000], x[700000], xx[700000], zz, zzz, zzzz, n, q, b, y, r, le, ri, mid, aa, bb, cc;
int z[700000];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	while (t > 0) {
		t--;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		x[0] = 0;
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
			xx[i] = x[i] - x[i - 1];
		}
		while (q > 0) {
			q--;
			memset(z, 0, sizeof(z));
			cin >> b >> y >> r;
			le = 1;
			ri = n;
			if (y > x[n]) {
				cout << b << '\0';
				break;
			}
			if (y < x[1]) {
				mid = 0;
			} else {
				while (ri >= le) {
					mid = le + (ri - le) / 2;
					if (x[mid] <= y && x[mid + 1] >= y)
						break;
					else {
						if (x[mid] > y)
							ri = mid;
						else if (x[mid + 1] < y)
							le = mid;

					}
				}
			}
			bb = mid + 1;
			cc = x[bb] - y;
			y = x[bb];
			r = r - cc;

			aa = 1;
			zz = bb - 1;
			zzz = bb - 1;
			while (r >= 0) {
				if (zz == zzzz && zzzz != 0) {
					break;
				}
				if (b >= a[bb]) {
					if (z[bb] == 0) {
						z[bb] = 1;
						b += a[bb];
					}
					bb += aa;
					if (bb > n || bb < 1) {
						break;
					}
					cc = abs(x[bb] - y);
					y = x[bb];
					r = r - cc;
				} else {
					zzzz = zzz;
					zzz = zz;
					zz = bb;
					aa = -aa;
					bb = zzz ;
					if (bb > n || bb < 1) {
						break;
					}
					cc = abs(x[bb] - y);
					y = x[bb];
					r = r - cc;
				}
			}
			cout << b << '\0';
		}
		cout << '\n';
	}

	return 0;
}