#include <bits/stdc++.h>
using namespace std;

#define lim numeric_limits
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;
#define For(i, a, b) for (int i = (a); i <= (b); i++)
#define Rof(i, a, b) for (int i = (a); i >= (b); i--)
#define fi first
#define se second
#define sr cin
#define sw cout
#define endl '\n'

const int N = 500010;
i64 a[N];
i64 pre[N], x[N], suf[N];
i64 tr[N << 2], tl[N << 2];
int n, q;

void build(int p, int l, int r) {
	// sw << p << endl;
	if (l == r) {
		tr[p] = pre[l - 1] - a[l];
		tl[p] = suf[l + 1] - a[l];
		return;
	}
	int mid = (l + r) >> 1;
	build(p << 1, l, mid);
	build(p << 1 | 1, mid + 1, r);
	tr[p] = min(tr[p << 1], tr[p << 1 | 1]);
	tl[p] = min(tl[p << 1], tl[p << 1 | 1]);
}

int getr(int p, int l, int r, int pos, i64 v) {
	if (pos > r) return n + 1;
	if (tr[p] >= v) return n + 1;
	if (l == r) return l;
	int mid = (l + r) >> 1;
	if (pos <= mid) {
		auto t = getr(p << 1, l, mid, pos, v);
		if (pre[t - 1] - a[t] >= v) return getr(p << 1 | 1, mid + 1, r, pos, v);
		else return t;
	} else return getr(p << 1 | 1, mid + 1, r, pos, v);
}

int getl(int p, int l, int r, int pos, i64 v) {
	if (pos < l) return 0;
	if (tl[p] >= v) return 0;
	if (l == r) return l;
	int mid = (l + r) >> 1;
	if (pos > mid) {
		auto t = getl(p << 1 | 1, mid + 1, r, pos, v);
		if (suf[t + 1] - a[t] >= v) return getl(p << 1, l, mid, pos, v);
		else return t;
	} else return getl(p << 1, l, mid, pos, v);
}

void clear(int p, int l, int r) {
	// sw << p << endl;
	tr[p] = tl[p] = 0;
	if (l == r) return;
	int mid = (l + r) >> 1;
	clear(p << 1, l, mid);
	clear(p << 1 | 1, mid + 1, r);
}

void mika() {
	sr >> n >> q;
	For(i, 1, n) sr >> a[i], pre[i] = pre[i - 1] + a[i];
	suf[n + 1] = 0;
	Rof(i, n, 1) suf[i] = suf[i + 1] + a[i];
	For(i, 1, n) sr >> x[i];
	x[n + 1] = 1e18;
	x[0] = -1e18;
	build(1, 1, n);
	while (q--) {
		int b, y;
		i64 dis;
		sr >> b >> y >> dis;
		i64 ansl = b, ansr = b;
		int r = lower_bound(x + 1, x + n + 1, y) - x;
		int l = r - 1;
		int dr = 0;
		// sw << l << " " << r << endl;
		int cl = 0, cr = 0;
		while (true) {
			if (dr == 0) {
				int t = getr(1, 1, n, r, pre[l] - ansl);
				// sw << "xxx" << t << endl;
				if (x[t] - y > dis) {
					int h = upper_bound(x + 1, x + n + 1, y + dis) - x - 1;
					// sw << "xx" << h << endl;
					sw << ansl + max(ansr, pre[h] - pre[l] + b) - b << " ";
					goto l1;
				} else if ((x[t] - y) * 2 > dis) {
					// sw << "x" << x[t] - y << endl;
					sw << ansl + max(ansr, pre[t - 1] - pre[l] + b) - b << " ";
					goto l1;
				}
				if (pre[t - 1] - pre[l] + b == ansr && cr != 0) break;
				cr++;
				ansr = pre[t - 1] - pre[l] + b;
				dis -= (x[t] - y) * 2;
				dr ^= 1;
			} else {
				int t = getl(1, 1, n, l, suf[r] - ansr);
				// sw << "yyy" << t << endl;
				if (y - x[t] > dis) {
					int h = lower_bound(x + 1, x + n + 1, y - dis) - x;
					// sw << "yy" << h << endl;
					sw << ansr + max(ansl, suf[h] - suf[r] + b) - b << " ";
					goto l1;
				} else if ((y - x[t]) * 2 > dis) {
					// sw << "y" << x[t] - y << endl;
					sw << ansr + max(ansl, suf[t + 1] - suf[r] + b) - b << " ";
					goto l1;
				}
				if (suf[t + 1] - suf[r] + b == ansl && cl != 0) break;
				cl++;
				ansl = suf[t + 1] - suf[r] + b;
				dis -= (y - x[t]) * 2;
				dr ^= 1;
			}
		}
		// sw << ansl << " " << ansr << endl;
		sw << ansl + ansr - b << " ";
	l1:;
	}
	sw << endl;
	For(i, 0, n + 10) a[i] = pre[i] = x[i] = suf[i] = 0;
	clear(1, 1, n);
	// For(i, 0, n + 10000) if (tr[i]) sw << "xxx" << i << endl;
	// For(i, 0, n + 10000) if (tl[i]) sw << "xxx" << i << endl;
}

int main() {
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	sr >> c >> T;
	while (T--) mika();
	return 0;
}