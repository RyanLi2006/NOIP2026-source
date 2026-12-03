#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+5;
int c, T, a[N], x[N], g[N];

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> g[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		for (int j = 1; j <= q; j++) {
			int b, y, r;
			cin >> b >> y >> r;
			for (int i = 1; i <= n; i++) {
				a[x[i]] = g[i];
			}
			int f = 1;
			while (r--) {
				if (c >= 15 && c <= 17 && f == -1)
					break;
				y += f;
				if (a[y] <= b) {
					b += a[y];
					a[y] = 0;
				} else {
					f = f * -1;
				}
				if (f == -1 && y < x[1])
					break;
				if (f == 1 && y > x[n])
					break;
			}
			cout << b << " ";
		}
		for (int i = 1; i <= n; i++) {
			a[x[i]] = 0;
		}
		cout << endl;
	}
	return 0;
}
