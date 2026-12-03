#include <bits/stdc++.h>
#define re register
#define l long long
#define rl re l
using namespace std;

struct xdd {
	l v, w;
};
l c, T, n, q, a[500006], x[500006], su[500006], b, y, r, opt; //b攻击力      y坐标              r时间         opt方向
vector<xdd> vv1[500006], vv2[500006];

l efcwz(l ll, l rr, l k) { //查找当前位置
	if (ll == rr) {
		if (opt == 1 && k < x[ll] || opt == 2 && k > x[ll]) {
			return ll;
		}
		return -1;
	}
	if (ll + 1 == rr) {
		if (opt == 1) {
			return rr;
		} else {
			return ll;
		}
	}
	l mi = ll + (rr - ll) / 2;
	if (x[mi] > k) {
		return efcwz(ll, mi, k);
	} else {
		return efcwz(mi, rr, k);
	}
}

l efc1(l ll, l rr, l xx) {
	if (b < vv1[xx][ll].v) {
		return -1;
	}
	if (ll + 1 >= rr && b >= vv1[xx][ll].v) {
		return ll;
	}
	l mi = ll + (rr - ll) / 2;
	if (vv1[xx][mi].v == b)
		return mi;
	else if (vv1[xx][mi].v < b)
		return efc1(mi, rr, xx);
	else
		return efc1(ll, mi, xx);
}

l efc2(l ll, l rr, l xx) {
	if (b < vv2[xx][ll].v) {
		return -1;
	}
	if (ll + 1 >= rr && b >= vv2[xx][ll].v) {
		return ll;
	}
	l mi = ll + (rr - ll) / 2;
	if (vv2[xx][mi].v == b)
		return mi;
	else if (vv2[xx][mi].v < b)
		return efc2(mi, rr, xx);
	else
		return efc2(ll, mi, xx);
}

void mian() {
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		for (rl i = 1; i <= n; i++) {
			vv1[i].clear();
			vv2[i].clear();
			cin >> a[i];
			su[i] = 0;
		}
		for (rl i = 1; i <= n; i++) {
			cin >> x[i];
			su[i] = su[i - 1] + a[i];
		}

		xdd ee;
		ee.v = a[n], ee.w = 1;
		vv1[n].push_back(ee);
		for (rl i = n - 1; i >= 1; i--) {
			xdd e;
			e.v = a[i], e.w = 1;
			vv1[i].push_back(e);
			l si = vv1[i + 1].size();
			l h = si;
			for (rl j = 0; j < si; j++) {
				if (vv1[i + 1][j].v - a[i] > a[i]) {
					h = j;
					break;
				}
			}
			if (h == si) {
				vv1[i][0].w = n - i + 1;
			}
			for (rl j = h; j < si; j++) {
				e.v = vv1[i + 1][j].v - a[i];
				e.w = vv1[i + 1][j].w + 1;
				vv1[i].push_back(e);
			}
		}

		ee.v = a[1], ee.w = 1;
		vv2[1].push_back(ee);
		for (rl i = 2; i <= n; i++) {
			xdd e;
			e.v = a[i], e.w = 1;
			vv2[i].push_back(e);
			l si = vv2[i - 1].size();
			l h = si;
			for (rl j = 0; j < si; j++) {
				if (vv2[i - 1][j].v - a[i] > a[i]) {
					h = j;
					break;
				}
			}
			if (h == si) {
				vv2[i][0].w = i;
			}
			for (rl j = h; j < si; j++) {
				e.v = vv2[i - 1][j].v - a[i];
				e.w = vv2[i - 1][j].w + 1;
				vv2[i].push_back(e);
			}
		}

		while (q--) {
			cin >> b >> y >> r;
			opt = 1;
			l wz = efcwz(1, n, y);
			if (wz == -1) {
				printf("%lld ", b);
				continue;
			}
			l ul = wz - 1, ur = wz;
			while (ul >= 1 && ur <= n) {
				if (b < a[ur] && b < a[ul]) {
					printf("%lld ", b);
					break;
				}
				if (opt == 1) {
					if (r < abs(x[ur] - y)) {
						printf("%lld ", b);
						break;
					} else {
						r -= abs(x[ur] - y);
						y = x[ur];
					}
//					printf("%lld %lld\n", r, y);
					l t = efc1(0, vv1[ur].size() - 1, ur);
					if (t == -1) {
						opt = 2;
						continue;
					}
					l ed = ur + vv1[ur][t].w - 1;
					if (r >= abs(x[ed] - x[ur])) {
						r -= abs(x[ed] - x[ur]);
						b += su[ed] - su[ur - 1];
						ur = ed + 1;
						y = ur;
					} else {
						b += a[ur];
						for (rl i = ur + 1; i <= ed; i++) {
							if (r < abs(x[i] - x[i - 1])) {
								printf("%lld ", b);
								break;
							}
							r -= abs(x[i] - x[i - 1]);
							b += a[i];
						}
						break;
					}
					if (ur >= n + 1) {
						printf("%lld ", b);
						break;
					} else {
						r -= abs(x[ed + 1] - x[ed]);
					}
					opt = 2;

				} else {
					if (r < abs(x[ul] - y)) {
						printf("%lld ", b);
						break;
					} else {
						r -= abs(x[ul] - y);
						y = x[ul];
					}
					l t = efc2(0, vv2[ul].size() - 1, ul);
					if (t == -1) {
						opt = 1;
						continue;
					}
					l ed = ul - vv2[ul][t].w + 1;
					if (r >= abs(x[ed] - x[ul])) {
						r -= abs(x[ed] - x[ul]);
						b += su[ul] - su[ed - 1];
						ul = ed - 1;
						y = ul;
					} else {
						b += a[ul];
						for (rl i = ul - 1; i >= ed; i--) {
							if (r < abs(x[i] - x[i + 1])) {
								printf("%lld ", b);
								break;
							}
							r -= abs(x[i] - x[i - 1]);
							b += a[i];
						}
						break;
					}
					if (ul <= 1) {
						printf("%lld ", b);
						break;
					} else {
						r -= abs(x[ed - 1] - x[ed]);
					}
					opt = 1;
				}
			}
		}
		printf("\n");
	}

}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	mian();
	return 0;
}
/*
0 10
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000

*/