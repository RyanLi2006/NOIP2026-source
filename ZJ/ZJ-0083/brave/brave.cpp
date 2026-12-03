#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 500010;
const ll inf = 0x7f7f7f7f7f7f7f7fll;
int readint () {
	int f = 1, x = 0;
	char ch = getchar ();
	while (!isdigit (ch)) {
		if (ch == '-') {
			f = -1;
		}
		ch = getchar ();
	}
	while (isdigit (ch)) {
		x = (x << 3) + (x << 1) + (ch ^ 48);
		ch = getchar ();
	}
	return f * x;
}
ll readlong () {
	ll f = 1, x = 0;
	char ch = getchar ();
	while (!isdigit (ch)) {
		if (ch == '-') {
			f = -1;
		}
		ch = getchar ();
	}
	while (isdigit (ch)) {
		x = (x << 3) + (x << 1) + (ch ^ 48);
		ch = getchar ();
	}
	return f * x;
}
char numout[50];
void print (ll x) {
	if (x == 0) {
		putchar (48);
		return ;
	}
	while (x != 0) {
		numout[++numout[0]] = 48 + (x % 10);
		x /= 10;
	}
	while (numout[0] != 0) {
		putchar (numout[numout[0]--]);
	}
}
int T, n, q, a[N], x[N];
void ending () {
	if (q == 0) {
		putchar (10);
	} else {
		putchar (32);
	}
}
ll s[N];
namespace segtree {
	ll dat[N * 60];
	int lson[N * 60], rson[N * 60];
	int c;
	int qp;
	ll qx;
	bool f;
	void init () {
		c = 0;
	}
	void modify (int& p, int pp, int l, int r) {
		if (p == 0) {
			p = ++c;
			dat[p] = -inf, lson[p] = 0, rson[p] = 0;
		}
		if (l == r) {
			dat[p] = qx;
			return ;
		}
		int mid = (l + r) >> 1;
		if (qp <= mid) {
			modify (lson[p], lson[pp], l, mid);
			rson[p] = rson[pp];
		} else {
			modify (rson[p], rson[pp], mid + 1, r);
			lson[p] = lson[pp];
		}
		dat[p] = max (lson[p] == 0? -inf: dat[lson[p]], rson[p] == 0? -inf: dat[rson[p]]);
	}
	int query (int p, int l, int r) {
		if (dat[p] <= qx) {
			return -1;
		}
		if (l == r) {
			return l;
		}
		int mid = (l + r) >> 1;
		if (f) {
			if (lson[p] != 0 && dat[lson[p]] > qx) {
				return query (lson[p], l, mid);
			} else {
				return query (rson[p], mid + 1, r);
			}
		} else {
			if (rson[p] != 0 && dat[rson[p]] > qx) {
				return query (rson[p], mid + 1, r);
			} else {
				return query (lson[p], l, mid);
			}
		}
	}
}
int rtr[N], rtl[N];
int main () {
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	readint (), T = readint ();
	while (T --> 0) {
		n = readint (), q = readint ();
		segtree::init ();
		for (int i = 1; i <= n; ++i) {
			a[i] = readint ();
			s[i] = s[i - 1] + a[i];
		}
		for (int i = 1; i <= n; ++i) {
			x[i] = readint ();
		}
		rtl[0] = rtr[n + 1] = 0;
		for (int i = n; i >= 1; --i) {
			rtr[i] = 0;
			segtree::qp = i, segtree::qx = a[i] - s[i - 1];
			segtree::modify (rtr[i], rtr[i + 1], 1, n);
		}
		for (int i = 1; i <= n; ++i) {
			rtl[i] = 0;
			segtree::qp = i, segtree::qx = a[i] + s[i];
			segtree::modify (rtl[i], rtl[i - 1], 1, n);
		}
		while (q --> 0) {
			ll b, y, t;
			b = readlong (), y = readlong (), t = readlong ();
			int l = lower_bound (x + 1, x + n + 1, y) - x - 1;
			int r = l + 1;
			t -= x[r] - y;
			if (r == n + 1 || t < 0) {
				print (b), ending ();
				continue;
			}
			while (true) {
				if (a[l] > b && a[r] > b) {
					print (b), ending ();
					break;
				}
				segtree::qx = b - s[r - 1], segtree::f = true;
				int rlim = segtree::query (rtr[r], 1, n);
				if (rlim == -1) {
					rlim = n + 1;
					if (x[n] - x[r] <= t) {
						b += s[n] - s[r - 1];
						print (b), ending ();
						break;
					}
				}
				int lft = r, rgt = min (rlim, n), res = r;
				while (lft <= rgt) {
					int mid = (lft + rgt) >> 1;
					if (x[mid] - x[r] <= t) {
						res = mid;
						lft = mid + 1;
					} else {
						rgt = mid - 1;
					}
				}
				b += s[res - 1] - s[r - 1];
				if (res != rlim) {
					b += a[res];
					print (b), ending ();
					break;
				}
				t -= x[res] - x[r];
				r = res;
				t -= x[r] - x[l];
				if (l == 0 || t < 0) {
					print (b), ending ();
					break;
				}
				segtree::qx = b + s[l], segtree::f = false;
				int llim = segtree::query (rtl[l], 1, n);
				if (llim == -1) {
					llim = 0;
					if (x[l] - x[1] <= t) {
						b += s[l];
						print (b), ending ();
						break;
					}
				}
				lft = max (llim, 1), rgt = l, res = l;
				while (lft <= rgt) {
					int mid = (lft + rgt) >> 1;
					if (x[l] - x[mid] <= t) {
						res = mid;
						rgt = mid - 1;
					} else {
						lft = mid + 1;
					}
				}
				b += s[l] - s[res];
				if (res != llim) {
					b += a[res];
					print (b), ending ();
					break;
				}
				t -= x[l] - x[res];
				l = res;
				t -= x[r] - x[l];
				if (l == 0 || t < 0) {
					print (b), ending ();
					break;
				}
			}
		}
	}
	return 0;
}