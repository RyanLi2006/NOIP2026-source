#include<bits/stdc++.h>
#define rep(i, l, r) for (int i = l; i <= r; ++i)
#define irep(i, r, l) for (int i = r; i >= l; --i)
using namespace std;


const int N = 5e5 + 5, M = 35, O = 19;

long long s[N], rst[N][O], lst[N][O];
int a[N], x[N], n;
pair <long long, int> g[2][M][N];

inline long long rgmax (int l, int r) {
	int k = log2 (r - l + 1);
	return max (rst[l][k], rst[r - (1 << k) + 1][k]);
}

inline long long lgmax (int l, int r) {
	int k = log2 (r - l + 1);
	return max (lst[l][k], lst[r - (1 << k) + 1][k]);
}

inline int rmid (int sl, long long tar) {
	int mid, l = sl, r = n + 1;
	if (l == r) return r;
	while (l < r) {
		mid = ((l + r) >> 1);
		if (rgmax (sl, mid) > tar) r = mid;
		else l = mid + 1;
	}
	return l;
}

inline int lmid (int sr, long long tar) {
	int mid, l = 0, r = sr + 1;
	if (l == sr) return sr;
	while (l < r) {
		mid = ((l + r) >> 1);
		if (lgmax (mid, sr) <= tar) r = mid;
		else l = mid + 1;
	}
	return l - 1;
}

inline int midch (int pl, long long b, int tp) {
	int l = 0, r = 34, mid;
	while (l < r) {
		mid = ((l + r) >> 1);
		if (b < g[tp][mid][pl].first) r = mid;
		else l = mid + 1;
	}
	return l - 1;
}

inline long long read () {
	long long f = 1, x = 0;
	char ch = getchar ();
	while (ch < '0' || ch > '9') {
		if (ch == '-') f = -1;
		ch = getchar ();
	}
	while (ch >= '0' && ch <= '9') x = (x << 1) + (x << 3) + (ch - '0'), ch = getchar ();
	return x * f;
}

inline void write (long long x) {
	if (x < 0) return putchar ('-'), write (-x);
	if (x < 10) return putchar (x + '0'), void ();
	write (x / 10), putchar (x % 10 + '0');
}

int main () {
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	long long c, t, q, b, y, pl, st, r, tmp, tx, stk, lst2, vl, vr, tw, llstm, lstm, nxtpl;
	c = read (), t = read ();
	while (t--) {
		n = read (), q = read (), lst[0][0] = LLONG_MAX;
		rep (i, 1, n) a[i] = read (), s[i] = s[i - 1] + a[i], rst[i][0] = a[i] - s[i - 1], lst[i][0] = a[i] + s[i];
		rep (i, 1, O - 1) {
			for (long long j = 0; j + (1 << i) - 1 <= n; ++j) {
				rst[j][i] = max (rst[j][i - 1], rst[j + (1 << (i - 1))][i - 1]);
				lst[j][i] = max (lst[j][i - 1], lst[j + (1 << (i - 1))][i - 1]);
			}
		}
		rep (i, 1, n) x[i] = read ();
		rep (i, 1, n) {
			g[0][0][i] = {0, i + 1}, g[1][0][i] = {0, i - 1}, pl = 1;
			while (g[0][pl - 1][i].second <= n) {
				lst2 = g[0][pl - 1][i].first, stk = g[0][pl - 1][i].second;
				tx = lst2 + s[stk - 1] - s[i], tmp = rmid (stk + 1, 2 * a[stk] - s[stk]);
				g[0][pl][i] = {lst2 + (a[stk] - tx), tmp}, ++pl;
			}
			rep (j, pl, 34) g[0][j][i] = {LLONG_MAX, n + 1};
			pl = 1;
			while (g[1][pl - 1][i].second > 0) {
				lst2 = g[1][pl - 1][i].first, stk = g[1][pl - 1][i].second;
				tx = lst2 + s[i - 1] - s[stk], tmp = lmid (stk - 1, 2 * a[stk] + s[stk - 1]);
				g[1][pl][i] = {lst2 + (a[stk] - tx), tmp}, ++pl;
			}
			rep (j, pl, 34) g[1][j][i] = {LLONG_MAX, 0};
		}
		rep (i, 1, q) {
			b = read (), y = read (), r = read (), lstm = llstm = 0;
			if (y > x[n]) {write (b), putchar (' '); continue;}
			st = upper_bound (x + 1, x + 1 + n, y) - x, vl = st;
			if (x[st] - y > r) {write (b), putchar (' '); continue;}
			if (a[st] > b) vr = st - 1, tw = 1, r -= x[st] - y, lstm = st;
			else vr = st, tw = 0, r -= x[st] - y, b += a[st];
			y = st;
			while (r > 0) {
				tmp = midch (y, b, tw);
				if (tw == 0) {
					nxtpl = g[0][tmp][y].second - 1;
					if (x[nxtpl] - x[y] > r) {
						nxtpl = upper_bound (x + 1, x + 1 + n, x[y] + r) - x - 1;
						if (nxtpl > y) b += s[nxtpl] - s[y];
						break;
					}
					if (nxtpl == n) {b += s[nxtpl] - s[y]; break;}
					r -= 0LL + 2LL * x[nxtpl + 1] - x[y] - x[vl], vr = nxtpl, tw = 1, b += s[nxtpl] - s[y], y = vl;
					if (llstm == nxtpl + 1) break;
					llstm = lstm, lstm = nxtpl + 1;
				}
				else {
					nxtpl = g[1][tmp][y].second + 1;
					if (x[y] - x[nxtpl] > r) {
						nxtpl = lower_bound (x + 1, x + 1 + n, x[y] - r) - x;
						if (nxtpl < y) b += s[y - 1] - s[nxtpl - 1];
						break;
					}
					if (nxtpl == 1) {b += s[y - 1] - s[nxtpl - 1]; break;}
					r -= 0LL + x[y] + x[vr] - 2LL * x[nxtpl - 1], vl = nxtpl, tw = 0, b += s[y - 1] - s[nxtpl - 1], y = vr;
					if (llstm == nxtpl - 1) break;
					llstm = lstm, lstm = nxtpl - 1;  
				}
			}
			write (b), putchar (' ');
		}
		puts ("");
	}
	return 0;
}
