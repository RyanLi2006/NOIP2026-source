#include <bits/stdc++.h>
using namespace std;
const int N = 1e6+10;
long long c, t, n, q, a[N], x[N], r, b, y, cm, bk, go, ov;

void solve() {
	scanf("%lld%lld", &n, &q);
	for (int i = 1; i <= n; i++)
		scanf("%lld", &a[i]);
	for (int i = 1; i <= n; i++)
		scanf("%lld", &x[i]);
	for (int i = 1; i <= q; i++) {
		scanf("%lld%lld%lld", &b, &y, &r);
		cm = upper_bound(x + 1, x + 1 + n, y) - x;
		bk = cm - 1;
		go = 1;
		r = r + y - x[cm];
		ov = 0;
		while (r >= 0 && ( bk >= 1 || go) && (cm <= n || go == 0)) {
			if (go) {
				if (b >= a[cm]) {
					b += a[cm];
					cm++;
					if (cm > n) {
						ov = 2;
						break;
					}
					r = r + x[cm - 1] - x[cm];
					ov = 0;
				} else {
					if (ov) {
						ov = 2;
						break;
					}
					go = 0;
					r = r + x[bk] - x[cm];
					ov = 1;
				}
			} else {
				if (b >= a[bk]) {
					b += a[bk];
					bk--;
					if (bk < 1) {
						ov = 2;
						break;
					}
					r = r + x[bk] - x[bk + 1];
					ov = 0;
				} else {
					if (ov) {
						ov = 2;
						break;
					}
					go = 1;
					r = r + x[bk] - x[cm];
					ov = 1;
				}
			}
		}
		printf("%lld ", b);
	}
	printf("\n");
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	for (int i = 1; i <= t; i++)
		solve();
	return 0;
}
