#include <bits/stdc++.h>
#define gc getchar_unlocked
#define pc putchar_unlocked
#define int long long
using namespace std;
inline int read() {
	int X = 0, F = 1; char ch = gc();
	while (!isdigit(ch)) F = (ch == '-' ? -1 : 1), ch = gc();
	while (isdigit(ch)) X = X * 10 + ch - '0', ch = gc();
	return X * F;
}
void write(int X) {
	if (X < 0) pc('-'), X = -X;
	if (X > 9) write(X / 10);
	pc(X % 10 + '0');
}
const int N = 5e5 + 115;
const int H = 1700, B = N / H + 15;
int C, T, n, q, a[N], x[N], b, y, r, ll, rr;
int bel[N], L[B], R[B], need[B][2], add[B][2];
void f(int pos, int d, int flg) {
	if (r < 0 || pos < 1 || pos > n) return;
	if (d == 0) {
		if (pos != L[bel[pos]]) {
			if (b < a[pos]) {
				if (flg) return;
				r -= x[pos] - x[ll];
				return f(ll, 1, 1);
			}
			b += a[pos];
			r -= x[pos + 1] - x[pos];
			rr = pos + 1;
			return f(pos + 1, 0, 0);
		}
		int bl = bel[pos];
		if (b >= need[bl][d] && r >= x[R[bl]] - x[L[bl]]) {
			b += add[bl][d];
			r -= x[R[bl] + 1] - x[L[bl]];
			rr = R[bl] + 1;
			return f(R[bl] + 1, 0, 0);
		} else {
			if (b < a[pos]) {
				if (flg) return;
				r -= x[pos] - x[ll];
				return f(ll, 1, 1);
			}
			b += a[pos];
			r -= x[pos + 1] - x[pos];
			rr = pos + 1;
			return f(pos + 1, 0, 0);
		}
	} else {
		if (pos != R[bel[pos]]) {
			if (b < a[pos]) {
				if (flg) return;
				r -= x[rr] - x[pos];
				return f(rr, 0, 1);
			}
			b += a[pos];
			r -= x[pos] - x[pos - 1];
			ll = pos - 1;
			return f(pos - 1, 1, 0);
		}
		int bl = bel[pos];
		if (b >= need[bl][d] && r >= x[R[bl]] - x[L[bl]]) {
			b += add[bl][d];
			r -= x[R[bl]] - x[L[bl] - 1];
			ll = L[bl] - 1;
			return f(L[bl] - 1, 1, 0);
		} else {
			if (b < a[pos]) {
				if (flg) return;
				r -= x[rr] - x[pos];
				return f(rr, 0, 1);
			}
			b += a[pos];
			r -= x[pos] - x[pos - 1];
			ll = pos - 1;
			return f(pos - 1, 1, 0);
		}
	}
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	C = read(), T = read();
	while (T--) {
		n = read(), q = read();
		for (int i = 1; i <= n; i++) a[i] = read();
		for (int i = 1; i <= n; i++) x[i] = read();
		for (int i = 1; i <= n; i++) {
			bel[i] = (i - 1) / H + 1;
			if (bel[i] != bel[i - 1])
				R[bel[i - 1]] = i - 1, L[bel[i]] = i;
		}
		R[bel[n]] = n;
		for (int i = 1; i <= bel[n]; i++) {
			need[i][0] = need[i][1] = add[i][0] = add[i][1] = 0;
			for (int j = L[i]; j <= R[i]; j++) {
				need[i][0] = max(need[i][0], a[j] - add[i][0]);
				add[i][0] += a[j];
			}
			for (int j = R[i]; j >= L[i]; j--) {
				need[i][1] = max(need[i][1], a[j] - add[i][1]);
				add[i][1] += a[j];
			}
		}
		for (int Case = 1; Case <= q; Case++) {
			b = read(), y = read(), r = read();
			if (y > x[n]) {
				write(b);
				if (Case != q) pc(' ');
				continue;
			}
			ll = 1, rr = n;
			int pos = 0;
			while (ll <= rr) {
				int mid = (ll + rr) / 2;
				if (x[mid] >= y) pos = mid, rr = mid - 1;
				else ll = mid + 1;
			}
			ll = pos - 1, rr = pos;
			r -= x[pos] - y;
			if (r < 0) {
				write(b);
				if (Case != q) pc(' ');
				continue;
			}
			f(pos, 0, 0);
			write(b);
			if (Case != q) pc(' ');
		}
		pc('\n');
	}
    return 0;
}
