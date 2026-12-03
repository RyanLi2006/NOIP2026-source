#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+10;
int n, q;
long long a[N], x[N];
int v[N];
long long b, y, r;
int lo;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int cc, tt;
	scanf("%d%d", &cc, &tt);
	while (tt--) {
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= n; i++)
			scanf("%lld", &a[i]);
		for (int i = 1; i <= n; i++)
			scanf("%lld", &x[i]);
		for (int j = 1; j <= q; j++) {
			memset(v, 0, sizeof(v));
			scanf("%lld%lld%lld", &b, &y, &r);
			int f = 1, k = 1, le = -1, ri = -1, s = 0;
			for (int i = 1; i <= n; i++) {
				if (y < x[i]) {
					lo = i;
					f = 0;
					break;
				}
			}
			if (f) {
				printf("%lld ", b);
				continue;
			}
			r -= x[lo] - y;
			while (r >= 0) {
				if (v[lo] == 0) {
					if (b >= a[lo]) {
						b += a[lo];
						v[lo] = 1;
					} else {
						if (k == 1) {
							if (ri == lo)
								s++;
							else {
								s = 0;
								ri = lo;
							}
						} else {
							if (le == lo)
								s++;
							else {
								s = 0;
								le = lo;
							}
						}
						if (s == 2)
							break;
						k = -1 * k;
					}
				}
				if (lo + k > n || lo + k < 1)
					break;
				r = r - abs(x[lo] - x[lo + k]);
				lo += k;
			}
			printf("%lld ", b);
		}
		printf("\n");
	}
	return 0;
}