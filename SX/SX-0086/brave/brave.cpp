//brave
#include <bits/stdc++.h>
using namespace std;
long long c, t, a[500005], zuo[500005], n, q, b, r, zuo1, book[500005], zt = 0, l;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++) {
			cin >> l;
			zuo[l + 250000] = a[i];
		}
		while (q--) {
			cin >> b >> zuo1 >> r;
			zuo1 += 250000;
			while (r != 0) {
				r--;
				if (zt == 0) {
					zuo1++;
					if (zuo[zuo1] != 0 && book[zuo1] == 0) {
						if (b >= zuo[zuo1]) {
							b += zuo[zuo1];
							book[zuo1] = 1;
						} else {
							zt = 1;
						}
					}
				} else {
					zuo1--;
					if (zuo[zuo1] != 0 && book[zuo1] == 0) {
						if (b >= zuo[zuo1]) {
							b += zuo[zuo1];
							book[zuo1] = 1;
						} else {
							zt = 0;
						}
					}
				}

			}
			cout << b << ' ';
			for (int i = 1; i <= 500005; i++) {
				book[i] = 0;
				a[i] = 0;
			}
			zt = 0, zuo1 = 0, r = 0, b = 0;
		}
		cout << '\n';
		for (int i = 1; i <= 500005; i++)
			zuo[i] = 0;
	}
	return 0;
}
