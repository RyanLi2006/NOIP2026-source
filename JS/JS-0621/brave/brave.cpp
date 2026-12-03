#include <bits/stdc++.h>
using namespace std;

#define ll long long

int LG[500005];
ll a[500005], x[500005], sum[500005], sums[500005];
ll pd[500005], sd[500005]; // prefix diff, suffix diff
ll st1[500005][21], st2[500005][21]; // pd ST, sd ST

void calc_st(ll st[][21], ll a[], int n) {
	for (int i = 1; i <= n; i++) {
		st[i][0] = a[i];
	}
	for (int j = 1; j < 21; j++) {
		for (int i = 1; i + (1 << j) - 1 <= n; i++) {
			st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
		}
	}
}

ll query(ll st[][21], int l, int r) {
	if (l > r) {
		return 0;
	}
	int k = LG[r - l + 1];
	return max(st[l][k], st[r - (1 << k) + 1][k]);
}

int checkr(ll tim, ll y, ll b, int L, int n) {
	if (b < a[L] || x[L] - y > tim) {
		return L - 1;
	}
	int l = L, r = n + 1;
	while (l < r) {
		int mid = (l + r + 1) / 2;
		ll mx = query(st1, L, mid);
		if (b - sum[L - 1] >= mx && x[mid] - y <= tim) {
			l = mid;
		} else {
			r = mid - 1;
		}
	}
	return l;
}

int checkl(ll tim, ll y, ll b, int R, int n) {
	if (b < a[R] || y - x[R] > tim) {
		return R + 1;
	}
	int l = 0, r = R;
	while (l < r) {
		int mid = (l + r) / 2;
		ll mx = query(st2, mid, R - 1);
		if (b - sums[R + 1] >= mx && y - x[mid] <= tim) {
			r = mid;
		} else {
			l = mid + 1;
		}
	}
	return l;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	LG[1] = 0;
	for (int i = 2; i <= 500003; i++) {
		LG[i] = LG[i >> 1] + 1;
	}
	int C, T;
	scanf("%d %d", &C, &T);
	for (int _ = 1; _ <= T; _++) {
		int n, m;
		scanf("%d %d", &n, &m);
		for (int i = 1; i <= n; i++) {
			scanf("%lld", &a[i]);
			sum[i] = sum[i - 1] + a[i];
			pd[i] = a[i] - sum[i - 1];
		}
		a[n + 1] = 0;
		for (int i = n; i >= 1; i--) {
			sums[i] = sums[i + 1] + a[i];
			sd[i] = a[i] - sums[i + 1];
		}
		calc_st(st1, pd, n);
		calc_st(st2, sd, n);
		x[0] = -0x3f3f3f3f3f3f3f3fll;
		x[n + 1] = 0x3f3f3f3f3f3f3f3fll;
		for (int i = 1; i <= n; i++) {
			scanf("%lld", &x[i]);
		}
		while (m--) {
			ll b, y, r;
			scanf("%lld %lld %lld", &b, &y, &r);
			// nearest alive
			int R = upper_bound(x + 1, x + 1 + n, y) - x;
			int L = R - 1;
			while (1) {
				ll now_b = b;
				// first right
				int nR = checkr(r, y, b, R, n);
				// last defeat = nR
				// position = x[nR + 1]
				b += sum[nR] - sum[R - 1];
				r -= x[nR + 1] - y;
				y = x[nR + 1];
				R = nR + 1;
				if (r <= 0) {
					break;
				}
				// then left
				int nL = checkl(r, y, b, L, n);
				b += sum[L] - sum[nL - 1];
				r -= y - x[nL - 1];
				y = x[nL - 1];
				L = nL - 1;
				if (r <= 0 || b == now_b) {
					break;
				}
			}
			printf("%lld ", b);
		}
		puts("");
		// break;
	}
}