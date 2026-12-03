#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 5;

int c, t, n, q, x[N], y, b;
ll a[N], r, d[N];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) {
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= n; i++) {
			scanf("%lld", &a[i]);
		}
		for (int i = 1; i <= n; i++) {
			scanf("%d", &x[i]);
		}
		while (q--) {
			scanf("%d%d%lld", &b, &y, &r);
			int f = 0;
			for (int i = 1; i <= n; i++) {
				d[i] = a[i];
				if (x[i] > y && !f) {
					f = 1;
					r -= (x[i] - y);
					y = i;
				}
			}
			if (!f) {
				printf("%d ", b);
				continue;
			}
			int flg = 1, cnt = 0;
			while (r >= 0) {
				if (b >= d[y]) {
					b += d[y];
					d[y] = 0;
					cnt = 0;
				} else {
					flg = -flg;
					cnt++;
				}
				if (cnt >= 2) {
					break;
				}
				if (flg == 1) {
					int id = -1;
					for (int i = y + 1; i <= n; i++) {
						if (x[i] - x[y] > r) {
							r = -1;
							break;
						}
						if (b < d[i]) {
							r -= (x[i] - x[y]);
							id = i;
							break;
						} else {
							b += d[i];
							d[i] = 0;
							id = i;
						}
					}
					y = id;
					if (y == n) {
						break;
					}
				} else {
					int id = n + 1;
					for (int i = y - 1; i >= 1; i--) {
						if (x[y] - x[i] > r) {
							r = -1;
							break;
						}
						if (b < d[i]) {
							r -= (x[y] - x[i]);
							id = i;
							break;
						} else {
							b += d[i];
							d[i] = 0;
							id = i;
						}
					}
					y = id;
					if (y == 1) {
						break;
					} 
				}
			}
			printf("%lld ", b);
		}
		cout << '\n';
	}
	return 0;
}
