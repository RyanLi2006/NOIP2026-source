#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll N = 5e5 + 5, K = 21, inf = 5e18;
int cid, tc, n, q, a[N], x[N];
ll pre[N];

struct stbiao {
	ll op, f[N][K];
	void build(ll o) {
		op = o;
		for (int i = 1; i <= n; i++) {
			if (op == 0) {
				f[i][0] = a[i] - pre[i - 1];
			} else {
				f[i][0] = a[i] + pre[i];
			}
		}
		for (int j = 1; j <= 20; j++) {
			for (int i = 1; i + (1 << (j - 1)) <= n; i++) {
				f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
			}
		}
	}
	ll qry(int l, int r) {
		if (r < l) {
			return -inf;
		}
		int k = log2(r - l + 1);
		return max(f[l][k], f[r - (1 << k) + 1][k]);
	}
} S, T;

int srch(int ql, int qr, ll val, int op) {
	if (ql > n) {
		return n;
	}
	int l = ql, r = qr, res = -1;
	if (op == 0) {
		res = ql - 1;
	} else {
		res = qr + 1;
	}
	while (l <= r) {
		int mid = (l + r) >> 1;
		ll cur = 0;
		if (op == 0) {
			cur = S.qry(ql, mid);
		} else {
			cur = T.qry(mid, qr);
		}
		if (cur <= val) {
			res = mid;
			if (op == 0) {
				l = mid + 1;
			} else {
				r = mid - 1;
			}
		} else {
			if (op == 0) {
				r = mid - 1;
			} else {
				l = mid + 1;
			}
		}
	}
	return res;
}

void solve() {
	scanf("%d %d", &n, &q);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
		pre[i] = pre[i - 1] + a[i];
	}
	for (int i = 1; i <= n; i++) {
		scanf("%d", &x[i]);
	}
	S.build(0), T.build(1);
	for (int o = 1; o <= q; o++) {
		ll b, y, r;
		scanf("%lld %lld %lld", &b, &y, &r);
		int i = upper_bound(x + 1, x + n + 1, y) - x - 1;
		int lstl = i + 1, lstr = i;
		ll lsum = 0, rsum = 0;
		while (1) {
			int mnid = upper_bound(x + i + 1, x + n + 1, y + r) - x - 1;
			int j = min(srch(i + 1, n, b - rsum - pre[i], 0), mnid);
			if (j < lstr) {
				break;
			}
			r -= 2 * (x[j + 1] - y);
			b += pre[j] - pre[lstr];
			rsum += pre[j] - pre[lstr];
			if (j == n || r <= 0) {
				break;
			}
			int mxid = lower_bound(x + 1, x + i + 1, y - r) - x;
			int k = max(srch(1, i, b - lsum + pre[i], 1), mxid);
			if (k > lstl) {
				break;
			}
			r -= 2 * (y - x[k - 1]);
			b += pre[lstl - 1] - pre[k - 1];
			lsum += pre[lstl - 1] - pre[k - 1];
			if (k == 1 || r <= 0) {
				break;
			}
			if (lstr == j && lstl == k) {
				break;
			}
			lstr = j, lstl = k;
		}
		printf("%lld", b);
		if (o != q) { printf(" "); }
	}
	printf("\n");
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d %d", &cid, &tc);
	while (tc--) {
		solve();
	}
	return 0;
}