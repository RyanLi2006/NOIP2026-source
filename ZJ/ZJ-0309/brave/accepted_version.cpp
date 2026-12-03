%:include <bits/stdc++.h>
using namespace std;

# define il inline
using i64 = long long;
template <class _Tp> il void read (_Tp &x) {
	int ch = getchar (), neg = 0; x = 0;
	for (; !isdigit (ch); ch = getchar ()) neg = ch == '-';
	for (; isdigit (ch); ch = getchar ()) x = x * 10 + (ch & 15);
	if (neg) x = -x;
}
template <class _Tp> il void write (_Tp x) {
	if (x == 0) { putchar ('0'); return ; }
	if (x < 0) putchar ('-'), x = -x;
	static char  stk [32]; int tp = 0;
	while (x) stk [++tp] = (x % 10) ^ 48, x /= 10;
	while (tp) putchar (stk [tp--]);
}

constexpr int N = 5e5 + 5;
constexpr int INF = 1e9;
int n, q, a [N], x [N]; i64 s [N];
struct tr {
	static constexpr int Z = N * 24;
	struct { int v, lc, rc; } tr [Z]; int cnt;
	void ins (int &p, int q, int l, int r, int pos) {
		p = ++cnt, tr [p].v = tr [q].v + 1;
		if (l == r) return ; const int mid = l + r >> 1;
		if (pos <= mid) tr [p].rc = tr [q].rc, ins (tr [p].lc, tr [q].lc, l, mid, pos);
		else tr [p].lc = tr [q].lc, ins (tr [p].rc, tr [q].rc, mid + 1, r, pos);
	}
	int queryr (int p, int l, int r, int pos) {
//		fprintf (stderr, "queryr (%d, %d, %d, %d) : %d\n", p, l, r, pos, tr [p].v);
		if (!p || pos > n) return -1;
		if (l >= pos && !tr [p].v) return -1;
		if (l == r) return l;
		const int mid = l + r >> 1;
		if (pos > mid) return queryr (tr [p].rc, mid + 1, r, pos);
		const int lres = queryr (tr [p].lc, l, mid, pos);
		return ~lres ? lres : queryr (tr [p].rc, mid + 1, r, pos);
	}
	int queryl (int p, int l, int r, int pos) {
		if (!p || pos == 0) return -1;
		if (r <= pos && !tr [p].v) return -1;
		if (l == r) return l;
		const int mid = l + r >> 1;
		if (pos <= mid) return queryl (tr [p].lc, l, mid, pos);
		const int rres = queryl (tr [p].rc, mid + 1, r, pos);
		return ~rres ? rres : queryl (tr [p].lc, l, mid, pos);
	}
} t1, t2;
using info = pair <i64, int>;
info b1 [N], b2 [N];
int rt1 [N], rt2 [N];

bool debug;

void solve () {
	read (n), read (q);
	n += 2, a [1] = a [n] = 0;
	x [1] = -INF, x [n] = INF;
	for (int i = 2; i < n; i++) read (a [i]);
	for (int i = 1; i <= n; i++) {
		s [i] = s [i - 1] + a [i];
		b1 [i] = { a [i] - s [i - 1], i };
		b2 [i] = { a [i] + s [i], i };
//		v1.emplace_back (a [i] - s [i - 1]);
//		v2.emplace_back (a [i] + s [i]);
	}
	sort (b1 + 1, b1 + 1 + n);
	sort (b2 + 1, b2 + 1 + n);
	rt1 [n + 1] = rt2 [n + 1] = t1.cnt = t2.cnt = 0;
	for (int i = n; i >= 1; i--) t1.ins (rt1 [i], rt1 [i + 1], 1, n, b1 [i].second);
	for (int i = n; i >= 1; i--) t2.ins (rt2 [i], rt2 [i + 1], 1, n, b2 [i].second);
//		fprintf (stderr, "%d -> %d : %d\n", i + 1, i, b2 [i].second);
	for (int i = 2; i < n; i++) read (x [i]);
	if (debug) {
		fprintf (stderr, "%d %d\n", n - 2, q);
		for (int i = 2; i < n; i++) fprintf (stderr, "%d%c", a [i], "\n " [i < n - 1]);
		for (int i = 2; i < n; i++) fprintf (stderr, "%d%c", x [i], "\n " [i < n - 1]);
	}
	for (int i = 1; i <= q; i++) {
		int pos; i64 k, t;
		read (k), read (pos), read (t);
		if (debug) {
			fprintf (stderr, "%lld %d %lld\n", k, pos, t);
		}
		bool debugg = debug && i == 1;
		int l = upper_bound (x + 1, x + 1 + n, pos) - x;
		int r = l - 1, now = pos;
		int old_l = -1, old_r = -1;
//		fprintf (stderr, "---\n");
//		fprintf (stderr, "from : %d %d : %d\n", l, r, x [l]);
		for (int dir = 0; t; dir ^= 1) {
			if (dir == 0) {
				old_r = r;
				// go right
				const int h = upper_bound (b1 + 1, b1 + 1 + n,
					make_pair (k - s [l - 1], INF)) - b1;
//				fprintf (stderr, "h = %d, %d %d\n", h, b1 [h].first, k - s [l - 1]);
				int aim;
				if (h > n) aim = n + 1;
				else {
					aim = t1.queryr (rt1 [h], 1, n, r + 1);
//					fprintf (stderr, "r + 1 = %d, aim = %d\n", r + 1, aim);
					if (!~aim) aim = n + 1;
				}
				if (aim > n) {
					const int need = x [n] - now;
					if (need <= t) r = n;
					else {
						const int p = upper_bound (x + 1, x + 1 + n, now + t) - x - 1;
						r = max (r, p);
					}
					t = 0;
				}
				else {
					const int need = x [aim] - now;
					if (need <= t) t -= need, now = x [aim], r = aim - 1;
					else {
						const int p = upper_bound (x + 1, x + 1 + n, now + t) - x - 1;
						r = max (r, p), t = 0;
					}
				}
			}
			else {
				old_l = l;
				// go left
				const int h = upper_bound (b2 + 1, b2 + 1 + n,
					make_pair (k + s [r], INF)) - b2;
				int aim;
//				if (debugg) fprintf (stder)
				if (h > n) aim = 0;
				else {
					aim = t2.queryl (rt2 [h], 1, n, l - 1);
//					fprintf (stderr, "%d\n", aim);
					if (!~aim) aim = 0; 
				}
				if (aim == 0) {
					const int need = now - x [1];
					if (need <= t) l = 1;
					else {
						const int p = lower_bound (x + 1, x + 1 + n, now - t) - x;
						l = min (l, p);
					}
					t = 0;
				}
				else {
					const int need = now - x [aim];
					if (need <= t) t -= need, now = x [aim], l = aim + 1;
					else {
						const int p = lower_bound (x + 1, x + 1 + n, now - t) - x;
						l = min (l, p), t = 0;
					}
				}
			}
			if (debugg) fprintf (stderr, "%d - %d, %d (%lld)\n", l, r, now, t);
			if (l == old_l && r == old_r) break ;
		}
		write (k + s [r] - s [l - 1]);
//		fprintf (stderr, "%d %d\n", l, r);
		putchar ("\n " [i < q]);
	}
	return ;
}

int main () {
	fprintf (stderr, "Ciallo~\n");
	freopen ("brave10.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	int c, T; read (c), read (T);
	for (int _ = 1; _ <= T; _++) {
//		debug = _ == 17;
		solve ();
	}
	fprintf (stderr, "%.3lf second (s)\n", 1. * clock () / CLOCKS_PER_SEC);
	return 0;
}