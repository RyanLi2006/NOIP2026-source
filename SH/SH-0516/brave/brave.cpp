#include <stdio.h>
#include <algorithm>
#include <vector>
#include <string.h>
#define int long long
int a[500001];
int x[500001];
void solveBF(void) {
	static int nxt[500001];
	static int pre[500001];
	int n, q; scanf("%lld %lld", &n, &q);
	for (int i = 1; i <= n; ++i) { scanf("%lld", &a[i]); }
	for (int i = 1; i <= n; ++i) { scanf("%lld", &x[i]); }
	std::vector<int> changed;
	changed.reserve(n);
	for (int i = 1; i <= n; ++i) {
		nxt[i] = i + 1, pre[i] = i - 1;
	}
	while (q--) {
		int b, y, r, face = 1; scanf("%lld %lld %lld", &b, &y, &r);
		int tmp = std::upper_bound(x + 1, x + 1 + n, y) - x;
		if (tmp > n) { printf("%lld ", b); continue; }
		if (x[tmp] - y > r) { printf("%lld ", b); continue; }
		r -= x[tmp] - y;
		y = tmp;
		int lastwin = 0;
		while (true) {
			if (b >= a[y]) {
				b += a[y];
				nxt[pre[y]] = nxt[y];
				pre[nxt[y]] = pre[y];
				changed.push_back(y);
				lastwin = 0;
			} else {
				face = -face;
				lastwin += 1;
			}
			int dis = face == 1 ? x[nxt[y]] - x[y] : x[y] - x[pre[y]];
			if (dis > r) { printf("%lld ", b); break; }
			r -= dis;
			y = face == 1 ? nxt[y] : pre[y];
			if (y < 1 || y > n) { printf("%lld ", b); break; }
			if (lastwin == 2) { printf("%lld ", b); break; }
		}
		for (int i : changed) {
			nxt[i - 1] = i, pre[i + 1] = i;
		}
		changed.resize(0);
	}
	putchar('\n');
}
struct BIT {
	int n;
	int data[500005];
	inline void build(int size) {
		n = size;
		memset(data, 0, sizeof(int) * (n + 1));
	}
	inline void add(int x, int a) {
		while (x <= n) {
			data[x] += a;
			x += (x & (-x));
		}
	}
	inline int query(int x) {
		int ans = 0;
		while (x) {
			ans += data[x];
			x -= (x & (-x));
		}
		return ans;
	}
};
struct SegTree {
	int n;
	int max[500005 << 2];
	int sum[500005 << 2];
	inline void build(int size) {
		n = size;
		memset(max, 0, sizeof(int) * (n + 1) * 4);
		memset(sum, 0, sizeof(int) * (n + 1) * 4);
	}
	inline void pushup(int x) {
		sum[x] = sum[x << 1] + sum[x << 1 | 1];
		max[x] = std::max(max[x << 1], max[x << 1 | 1]);
	}
	inline void set(int x, int l, int r, int idx, int a) {
		if (l == r) {
			max[x] = a;
			sum[x] = a;
			return;
		}
		int mid = (l + r) >> 1;
		if (idx <= mid) { set(x << 1, l, mid, idx, a); }
		else { set(x << 1 | 1, mid + 1, r, idx, a); }
		pushup(x);
	}
	inline int query_max(int x, int l, int r, int ql, int qr) const {
		if (ql <= l && r <= qr) { return max[x]; };
		int mid = (l + r) >> 1;
		int ans = -1000000000000000000;
		if (ql <= mid) { ans = std::max(ans, query_max(x << 1, l, mid, ql, qr)); }
		if (qr > mid) { ans = std::max(ans, query_max(x << 1 | 1, mid + 1, r, ql, qr)); }
		return ans;
	}
	inline int query_sum(int x, int l, int r, int ql, int qr) const {
		if (ql <= l && r <= qr) { return sum[x]; };
		int mid = (l + r) >> 1;
		int ans = 0;
		if (ql <= mid) { ans += query_sum(x << 1, l, mid, ql, qr); }
		if (qr > mid) { ans += query_sum(x << 1 | 1, mid + 1, r, ql, qr); }
		return ans;
	}
};
void solve(void) {
	// ÌØÊâÐÔÖÊB 
	static int nxt[500001];
	static int pre[500001];
	static BIT bit;
	int n, q; scanf("%lld %lld", &n, &q);
	bit.build(n);
	for (int i = 1; i <= n; ++i) { scanf("%lld", &a[i]); }
	int maxa = *std::max_element(a + 1, a + 1 + n);
	for (int i = 1; i <= n; ++i) { scanf("%lld", &x[i]); }
	std::vector<int> changed;
	changed.reserve(n);
	for (int i = 1; i <= n; ++i) {
		nxt[i] = i + 1, pre[i] = i - 1;
		bit.add(i, a[i]);
	}
	while (q--) {
		int b, y, r, face = 1; scanf("%lld %lld %lld", &b, &y, &r);
		int tmp = std::upper_bound(x + 1, x + 1 + n, y) - x;
		if (tmp > n) { printf("%lld ", b); continue; }
		if (x[tmp] - y > r) { printf("%lld ", b); continue; }
		r -= x[tmp] - y;
		y = tmp;
		int lastwin = 0;
		while (true) {
			if (b >= maxa) {
				int farthest = x[y] + face * r;
				int pos = face == 1 ? std::upper_bound(x + 1, x + 1 + n, farthest) - x - 1 : std::lower_bound(x + 1, x + 1 + n, farthest) - x;
				printf("%lld ", b + (face == 1 ? bit.query(pos) - bit.query(y - 1) : bit.query(y) - bit.query(pos - 1)));
				break;
			}
			if (b >= a[y]) {
				b += a[y];
				nxt[pre[y]] = nxt[y];
				pre[nxt[y]] = pre[y];
				bit.add(y, -a[y]);
				changed.push_back(y);
				lastwin = 0;
			} else {
				face = -face;
				lastwin += 1;
			}
			int dis = face == 1 ? x[nxt[y]] - x[y] : x[y] - x[pre[y]];
			if (dis > r) { printf("%lld ", b); break; }
			r -= dis;
			y = face == 1 ? nxt[y] : pre[y];
			if (y < 1 || y > n) { printf("%lld ", b); break; }
			if (lastwin == 2) { printf("%lld ", b); break; }
		}
		for (int i : changed) {
			nxt[i - 1] = i, pre[i + 1] = i;
			bit.add(i, a[i]);
		}
		changed.resize(0);
	}
	putchar('\n');
}
void solve114514(void) {
	static int nxt[500001];
	static int pre[500001];
	static SegTree bit;
	int n, q; scanf("%lld %lld", &n, &q);
	bit.build(n);
	for (int i = 1; i <= n; ++i) { scanf("%lld", &a[i]); }
	int maxa = *std::max_element(a + 1, a + 1 + n);
	for (int i = 1; i <= n; ++i) { scanf("%lld", &x[i]); }
	std::vector<int> changed;
	changed.reserve(n);
	for (int i = 1; i <= n; ++i) {
		nxt[i] = i + 1, pre[i] = i - 1;
		bit.set(1, 1, n, i, a[i]);
	}
	while (q--) {
		int b, y, r, face = 1; scanf("%lld %lld %lld", &b, &y, &r);
		int tmp = std::upper_bound(x + 1, x + 1 + n, y) - x;
		if (tmp > n) { printf("%lld ", b); continue; }
		if (x[tmp] - y > r) { printf("%lld ", b); continue; }
		r -= x[tmp] - y;
		y = tmp;
		int lastwin = 0;
		while (true) {
			int farthest = x[y] + face * r;
			int pos = face == 1 ? std::upper_bound(x + 1, x + 1 + n, farthest) - x - 1 : std::lower_bound(x + 1, x + 1 + n, farthest) - x;
			if (b >= (face == 1 ? bit.query_max(1, 1, n, y, pos) : bit.query_max(1, 1, n, pos, y))) {
				printf("%lld ", b + (face == 1 ? bit.query_sum(1, 1, n, y, pos) : bit.query_sum(1, 1, n, pos, y)));
				break;
			}
			if (b >= a[y]) {
				b += a[y];
				nxt[pre[y]] = nxt[y];
				pre[nxt[y]] = pre[y];
				bit.set(1, 1, n, y, 0);
				changed.push_back(y);
				lastwin = 0;
			} else {
				face = -face;
				lastwin += 1;
			}
			int dis = face == 1 ? x[nxt[y]] - x[y] : x[y] - x[pre[y]];
			if (dis > r) { printf("%lld ", b); break; }
			r -= dis;
			y = face == 1 ? nxt[y] : pre[y];
			if (y < 1 || y > n) { printf("%lld ", b); break; }
			if (lastwin == 2) { printf("%lld ", b); break; }
		}
		for (int i : changed) {
			nxt[i - 1] = i, pre[i + 1] = i;
			bit.set(1, 1, n, i, a[i]);
		}
		changed.resize(0);
	}
	putchar('\n');
}
signed main(void) {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t; scanf("%lld %lld", &c, &t);
	if (c <= 9) { while (t--) { solveBF(); } }
	else if (c <= 12) { while (t--) { solve(); } }
	else { while (t--) { solve114514(); } }
	return 0;
}
