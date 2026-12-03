#include <bits/stdc++.h>

using namespace std;

long long c, t;
long long a[500005], x[500005];
bool vis[500005];
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		long long n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		for (int i = 1; i <= q; i++) {
			for (int j = 1; j <= n; j++) {
				vis[j] = 0;
			}
			long long b, y, r;
			cin >> b >> y >> r;
			long long zx = 1, zub = y, cug = b, tem = r;
			while (tem >= 0) {
//				cout << zub << " " << cug << " " << tem << "\n";
				long long mn, mnid;
				if (zx == 1)
					mn = 1e9 + 100, mnid = -1;
				else
					mn = -1e9 - 100, mnid = -1;
				for (int j = 1; j <= n; j++) {
					if (zx == 1) {
						if (x[j] > zub && !vis[j]) {
							if (x[j] < mn) {
								mn = x[j];
								mnid = j;
							}
//							cout << vis[j] << " " << x[j] << " " << mn << "\n";
						}

					} else {
						if (x[j] < zub && !vis[j]) {
							if (x[j] > mn) {
								mn = x[j];
								mnid = j;
							}
						}
					}

				}
				if (mnid != -1) {
					tem -= abs(mn - zub);
					if (tem < 0) {
						break;
					}
					if (cug >= a[mnid]) {
						vis[mnid] = 1;
						cug += a[mnid];
					} else {
						zx = -zx;
					}
					zub = mn;
				} else {
					break;
				}
			}
			cout << cug << " ";
		}
		cout << "\n";
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
