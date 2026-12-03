#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 10;
int n, q, C, T, a[N], x[N];
long long s[N], bz[N];

void clac(int l, int r, int p, long long &y, int s, bool drt) {
	if ((l < 1 && !drt) || (r > n && drt)) {
		return;
	}
	if (s <= 0) return;
	if (drt) {
		if (y >= a[r]) {
			s -= (x[r] - p), y += a[r];
			if (s < 0) {
				y -= a[r];
				return;
			}
			clac(l, r + 1, x[r], y, s, drt);
		} else if (l > 0 && y >= a[l]) {
			s -= (x[r] - x[l] + x[r] - p), y += a[l];
			if (s < 0) {
				y -= a[l];
				return;
			}
			clac(l - 1, r, x[l], y, s, !drt);
		}
	} else {
		if (y >= a[l]) {
			s -= (p - x[l]), y += a[l];
			if (s < 0) {
				y -= a[l];
				return;
			}
			clac(l - 1, r, x[l], y, s, drt);
		} else if (r <= n && y >= a[r]) {
			s -= (x[r] - x[l] + p - x[l]), y += a[r];
			if (s < 0) {
				y -= a[r];
				return;
			}
			clac(l, r + 1, x[r], y, s, !drt);
		}
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &C, &T);
	while (T--) {
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= n; i++) {
			scanf("%d", &a[i]);
			s[i] = s[i - 1] + a[i];
			bz[i] = max(bz[i - 1], a[i] - s[i - 1]);
		}
		for (int i = 1; i <= n; i++) {
			scanf("%d", &x[i]);
		}
		while (q--) {
			long long b;
			int y, r;
			scanf("%lld%d%d", &b, &y, &r);
			int L = 0, R = n + 1;
			while (L + 1 < R) {
				int M = (L + R) / 2;
				if (x[M] < y) {
					L = M;
				} else {
					R = M;
				}
			}
			if (L == 0 && R == 1) {
				L = 0, R = n + 1;
				while (L + 1 < R) {
					int M = (L + R) / 2;
					if (b >= bz[M] && r >= (x[M] - y)) {
						L = M;
					} else {
						R = M;
					}
				}
				printf("%lld ", b + s[L]);
				continue;
			}
			clac(L, R, y, b, r, true);
			printf("%lld ", b);
		}
		printf("\n");
	}
	return 0;
}
