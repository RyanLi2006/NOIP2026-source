
#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 5e5 + 10;
int a[N], x[N];
int need[N], sum[N];
int C, T;
int n, q;

int read() {
	int f = 0, k = 1, c = getchar();
	for (; !isdigit(c); c = getchar())	if (c == '-')	k = -1;
	for (; isdigit(c); c = getchar())	f = f * 10 + (c ^ 48);
	return k * f;
}

bool move(int &l, int &r, int &face, int &att, int &opt, int &tim) {
	if (face == 1) {
		if (r > n || x[r] - opt > tim)	return 0;
		tim -= x[r] - opt, opt = x[r];
		if (a[r] <= att)	att += a[r++];
		else	face = 0;
	} else {
		if (l < 1 || opt - x[l] > tim)	return 0;
		tim -= opt - x[l], opt = x[l];
		if (a[l] <= att)	att += a[l--];
		else	face = 1;
	}
	return 1;
}

bool check(int md, int att, int opt, int tim) {
	if (md == 0)	return 1;
	if (need[md] > att || x[md] - opt > tim)	return 0;
	return 1;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	C = read(), T = read();
	while(T--){
		n = read(), q = read();
		for (int i = 1; i <= n; ++i)	a[i] = read();
		for (int i = 1; i <= n; ++i)	x[i] = read();
		if (15 <= C && C <= 17) {
			for (int i = 1; i <= n; ++i) {
				need[i] = max(need[i - 1], a[i] - sum[i - 1]);
				sum[i] = sum[i - 1] + a[i];
			}
		} else if (10 <= C && C <= 12) {
			for (int i = 1; i <= n; ++i) {
				sum[i] = sum[i - 1] + a[i];
			}
		}
		while (q--) {
			int att, opt, tim;
			att = read(), opt = read(), tim = read();
			if (C <= 6) {
				int bg = lower_bound(x + 1, x + 1 + n, opt) - x;
				int l = bg - 1, r = bg, face = 1;
				while ((a[l] <= att || a[r] <= att) && move(l, r, face, att, opt, tim)) {
				}
				printf("%lld ", att);
			} else if (15 <= C && C <= 17) {
				int l = 0, r = n, res = 0;
				while (l <= r) {
					int md = (l + r) >> 1;
					if (check(md, att, opt, tim)) {
						l = md + 1, res = md;
					} else {
						r = md - 1;
					}
				}
				printf("%lld ", att + sum[res]);
			} else if (10 <= C && C <= 12) {
				int bg = lower_bound(x + 1, x + 1 + n, opt) - x;
				int l = bg - 1, r = bg, face = 1;
				while ((att <= 30) && (a[l] <= att || a[r] <= att) && move(l, r, face, att, opt, tim)) {
				}
				if (att > 30) {
					if (face == 1) {
						int le = r, ri = n, res = r;
						while (le <= ri) {
							int md = (le + ri) >> 1;
							if (x[md] - opt <= tim) {
								le = md + 1, res = md;
							} else {
								ri = md - 1;
							}
						}
						printf("%lld ", att + sum[res] - sum[r - 1]);
					} else {
						int le = 1, ri = l, res = l;
						while (le <= ri) {
							int md = (le + ri) >> 1;
							if (opt - x[md] <= tim) {
								ri = md - 1, res = md;
							} else {
								le = md + 1;
							}
						}
						printf("%lld ", att + sum[l + 1] - sum[res]);
					}
				} else {
					printf("%lld ", att);
				}
			}
		}
		printf("\n");
	}
	return 0;
}
