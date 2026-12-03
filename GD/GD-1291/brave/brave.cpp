#include <stdio.h>
#include <algorithm>
using std::upper_bound;
int a[500005], x[500005];
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, t; scanf("%d %d", &c, &t);
	while (t--) {
		int n, q; scanf("%d %d", &n, &q);
		for (int i = 0; i < n; i++) scanf("%d", a + i);
		for (int i = 0; i < n; i++) scanf("%d", x + i);
		while (q--) {
			int y;
			long long b, r, tm = 0;
			scanf("%lld %d %lld", &b, &y, &r);
			int lft = upper_bound(x, x + n, y) - 1 - x, rig = upper_bound(x, x + n, y) - x, dir = 1;
			bool state = 1;
			while (tm <= r) {
				if (dir == 1) {
					if (rig >= n) break;
					
					tm += x[rig] - y;
					y = x[rig];
					if (tm > r) break;
					 
					if (b >= a[rig]) {
						b += a[rig];
						rig++;
						state = 1;
					} else {
						dir = 0;
						if (!state) break;
						state = 0;
					}
				} else {
					if (lft < 0) break;
					
					tm += y - x[lft];
					y = x[lft];
					if (tm > r) break;
					
					if (b >= a[lft]) {
						b += a[lft];
						lft--;
						state = 1;
					} else {
						dir = 1;
						if (!state) break;
						state = 0;
					}
				}
			}
			printf("%lld ", b);
		}
		printf("\n");
	}
	
	return 0;
}
