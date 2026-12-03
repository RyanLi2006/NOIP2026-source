#include <bits/stdc++.h>
using namespace std;
int c, t, n, p, a[500010], x[500010], a1[500010], x1[500010], b, y, r, z, m1, m2, b1 = 0, m3 = 0;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		cin >> n >> p;
		for (int j = 1; j <= n; j++)
			cin >> a[j];
		for (int j = 1; j <= n; j++)
			cin >> x[j];
		for (int j = 1; j <= p; j++) {
			cin >> b >> y >> r;
			b1 = 0;
			m3 = 0;
			z = 1;
			m1 = 0;
			m2 = n + 1;
			for (int h = 1; h <= n; h++) {
				a1[h] = a[h];
				x1[h] = x[h];
				if (y > x[h]) {
					m1 = h;
				} else if (m2 > h) {
					m2 = h;
				}
			}
			while (r >= 0) {
				if ((m1 < 1 && z == 0) || (m2 > n && z == 1))
					break;
				if (z == 1) {
					r = r - x[m2] + y;
					if (r < 0)
						break;
					y = x[m2];
					if (b >= a[m2]) {
						b = b + a[m2];
						m2++;
					} else {
						z = 0;
						if (b == b1 && m2 == m3)
							break;
						else {
							b1 = b;
							m3 = m2;
						}
					}
				} else {
					r = r - y + x[m1];
					if (r < 0)
						break;
					y = x[m1];
					if (b >= a[m1]) {
						b = b + a[m1];
						m1--;
					} else {
						z = 1;
					}
				}
			}
			cout << b << ' ';
		}
		cout << endl;
	}
	return 0;
}