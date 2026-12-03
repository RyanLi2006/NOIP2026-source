#include <bits/stdc++.h>
using namespace std;
const int N = 500010;
using i64 = long long;
struct SegT {
	struct Node {
		int l, r;
		i64 mx;
		inline int mid(void) {
			return (l + r) >> 1;
		}
	} tr[N << 2];
	inline int ls(int p) { return p << 1; }
	inline int rs(int p) { return p << 1 | 1; }
	void build(int p, int l, int r, i64 *a) {
		tr[p] = {l, r};
		if (l != r) {
			build(ls(p), l, tr[p].mid(), a);
			build(rs(p), tr[p].mid() + 1, r, a);
			tr[p].mx = max(tr[ls(p)].mx, tr[rs(p)].mx);
		} else tr[p].mx = a[l];
	}
	// find max j s.t. j < x, a[j] > v
	int findL(int p, int x, i64 v) {
		if (tr[p].l >= x || tr[p].mx <= v) return -1;
		if (tr[p].l == tr[p].r) {
			return tr[p].l;
		} else {
			int res = findL(rs(p), x, v);
			return res == -1 ? findL(ls(p), x, v) : res;
		}
	}
	// find min j s.t. j >= x, a[j] > v
	int findR(int p, int x, i64 v) {
		if (tr[p].r < x || tr[p].mx <= v) return INT_MAX;
		if (tr[p].l == tr[p].r) {
			return tr[p].l;
		} else {
			int res = findR(ls(p), x, v);
			return res == INT_MAX ? findR(rs(p), x, v) : res;
		}
	}
} D, E;
int c, T, n, q, a[N];
i64 s[N], d[N], e[N], x[N];
inline i64 work(void) {
	i64 b, y, r;
	bool span = true;
	cin >> b >> y >> r;
	int L = upper_bound(x, x + 2 + n, y) - x, R = L;
	for (int d = 1; r > 0; d ^= 1) {
		if (d == 1) {
			int j = D.findR(1, R, b - s[R - 1]);
			j = min<int>(j, upper_bound(x, x + 2 + n, r + y) - x);
			if (j < R) break;
			if (R == j) {
				if (!span) break;
				span = false;
			} else span = true;
			b += s[j - 1] - s[R - 1];
			r -= x[j] - y, y = x[j], R = j;
		} else {
			int j = E.findL(1, L, b + s[L - 1]);
			j = max<int>(j, lower_bound(x, x + 2 + n, y - r) - x - 1);
			if (j >= L) break;
			if (L == j + 1) {
				if (!span) break;
				span = false;
			} else span = true;
			b += s[L - 1] - s[j];
			r -= y - x[j], y = x[j], L = j + 1;
		}
	}
	return b;
}
inline void solve(void) {
	cin >> n >> q;
	x[0] = -1e18, x[n + 1] = 1e18;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	for (int i = 1; i <= n; i++) {
		s[i] = s[i - 1] + a[i];
		d[i] = a[i] - s[i - 1];
		e[i] = a[i] + s[i];
	}
	D.build(1, 1, n, d);
	E.build(1, 1, n, e);
	for (int i = 1; i <= q; i++) {
		cout << work() << " \n"[i == q];
	}
}
inline void optimizeIO(void) {
	ios::sync_with_stdio(false);
	cin.tie(NULL), cout.tie(NULL);
}
int main(void) {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	optimizeIO(), cin >> c >> T;
	while (T--) solve();
	return 0;
}
