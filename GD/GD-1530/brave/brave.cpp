#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef pair<int, int> Pii;
#define fst first
#define snd second
#define pb push_back
#define rep(T, i, a, b) for (T i = T(a); i <= T(b); ++i)
#define per(T, i, a, b) for (T i = T(a); i >= T(b); --i)

namespace gdb7 {
	// 28 (#1, 4, 5, 6, 7, 8, 9)
	int a[500010], x[500010];
	struct Query {
		LL b; int ed, id;
		bool operator<(const Query &rhs) const {
			return b < rhs.b;
		}
	} qs[500010];
	LL ans[500010];
	LL sum[500010], sumx[500010];
	signed main() {
		freopen("brave.in", "r", stdin);
		freopen("brave.out", "w", stdout);
		sum[0] = 0;
		int c, t;
		scanf("%d%d", &c, &t);
		while (t--) {
			int n, q;
			scanf("%d%d", &n, &q);
			rep (int, i, 1, n) {
				scanf("%d", a + i);
			}
			rep (int, i, 1, n) {
				scanf("%d", x + i);
			}
			if (c >= 15 && c <= 17) {
				int maxi = 0;
				rep (int, i, 1, n) {
					sum[i] = sum[i - 1] + a[i];
					a[i] = max(0LL, a[i] - sum[i - 1]);
					maxi = max(maxi, a[i]);
				}
				rep (int, kase, 1, q) {
					LL b, y, r;
					scanf("%lld%lld%lld", &b, &y, &r);
					r -= x[1] - y;
					int ed = upper_bound(x + 1, x + 1 + n, x[1] + r) - x - 1;
					if (b > maxi && ed >= n) {
						ans[kase] = b + sum[n];
					}
					qs[kase] = {b, ed, kase};
				}
				sort(qs + 1, qs + 1 + q);
				int p = 1;
				rep (int, i, 1, n) {
					while (p <= q) {
						if (i > qs[p].ed) {
							ans[qs[p].id] = qs[p].b + sum[qs[p].ed];
							++p;
						} else if (a[i] > qs[p].b) {
							ans[qs[p].id] = qs[p].b + sum[i];
							++p;
						} else {
							break;
						}
					}
				}
				rep (int, kase, 1, q) {
					printf("%lld%c", ans[kase], " \n"[kase == q]);
				}
			} else {
				rep (int, kase, 1, q) {
					LL b, y, r;
					scanf("%lld%lld%lld", &b, &y, &r);
					int s = lower_bound(x + 1, x + 1 + n, y) - x;
					if (s > n) {
						printf("%lld%c", b, " \n"[kase == q]);
						continue;
					}
					int L = s - 1, R = s;
					int dir = 1; // -1: left 1: right
					LL lst = y;
					bool fail = false;
					while (r >= 0) {
						if (dir == 1) {
							if (R > n) break;
							r -= x[R] - lst;
							if (r < 0) break;
							lst = x[R];
							if (b >= a[R]) {
								b += a[R];
								++R;
								fail = false;
							} else {
								dir = -1;
								if (fail == true) {
									break;
								}
								fail = true;
							}
						} else if (dir == -1) {
							if (L < 1) break;
							r -= lst - x[L];
							if (r < 0) break;
							lst = x[L];
							if (b >= a[L]) {
								b += a[L];
								--L;
								fail = false;
							} else {
								dir = 1;
								if (fail == true) {
									break;
								}
								fail = true;
							}
						} else {
		//					puts("Error");
						}
					}
					printf("%lld%c", b, " \n"[kase == q]);
				}
			}
		}
		return 0;
	}
}; 

signed main() {
	return gdb7::main();
}

