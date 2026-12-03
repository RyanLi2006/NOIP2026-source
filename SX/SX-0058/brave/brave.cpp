#include <bits/stdc++.h>
using namespace std;
long long a[500020];
long long x[500020];
//long long c[500020];
bool vis[500020];

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	int f;
	long long n, q;
	long long b, y, r;
	long long k;
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		while (q--) {
			cin >> b >> y >> r;
			memset(vis, 0, sizeof(vis));
			f = 1;
			if ( y > x[n]) {
				cout << b << " ";
				continue;
			} else if (y <= x[1]) {
				if (b >= a[1]) {
					k = 1;
					b += a[1];
					r -= x[1] - y;
					y = x[1];
				} else {
					cout << b << " ";
					continue;
				}
			} else {///**/
				k = (lower_bound(x + 1, x + n + 1, y) - 1) - x;
				r += y - x[k];
				y = x[k];
			}

			while (k + f > 0 && k + f <= n) {
				if (r - (x[k + f] - y) * f < 0) {
					break;
				}
				if (!vis[k + f]) {
					if (b >= a[k + f]) {
						k += f;
						b += a[k];
						y = x[k];
						r -= (x[k] - y) * f;
						vis[k] = 1;
					} else {

						k += f;

						y = x[k];
						r -= (x[k] - y) * f;
						f *= -1;
					}

				} else {
					k += f;
					y = x[k];
					r -= (x[k] - y) * f;
				}
			}
			cout << b << " ";
		}
		cout << '\n';
	}
	return 0;
}
