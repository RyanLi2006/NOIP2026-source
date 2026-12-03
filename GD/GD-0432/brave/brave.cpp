#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e5 + 5, inf = 1e18;
int n, q, a[maxn], x[maxn], sum1[maxn], sum2[maxn], st[20][maxn], lg[maxn];
inline int maxx(int l, int r) {
	int k = lg[r - l + 1];
	return max(st[k][l], st[k][r - (1 << k) + 1]);
}
inline int dis(int l, int r) { return x[r] - x[l]; }
inline int val(int l, int r) { return sum2[r] - sum2[l - 1]; }
int get(int pos, int l, int r, int dir, int b, int tim) {
	if (tim < 0) return b;
	if (r == n + 1 && dir == 1) return b;
	if (l == 0 && dir == 0) return b;
	if ((l && a[l] > b) && (r <= n && a[r] > b))
		return b;
	if (dir == 1) {
		if (x[r] - pos > tim) return b;
		int L = r, R = n, ans = r - 1;
		while (L <= R) {
			int mid = L + R >> 1;
			if (x[mid] - pos <= tim && maxx(r, mid) <= b)
				L = mid + 1, ans = mid;
			else R = mid - 1;
		}
		b += val(r, ans), tim -= x[ans + 1] - pos;
		if (tim < 0 || ans == n) return b;
		return get(x[ans + 1], l, ans + 1, dir ^ (a[ans + 1] > b), b, tim);
	} else {
		if (pos - x[l] > tim) return b;
		int L = 1, R = l, ans = l + 1;
		while (L <= R) {
			int mid = L + R >> 1;
			if (pos - x[mid] <= tim && maxx(mid, l) <= b)
				R = mid - 1, ans = mid;
			else L = mid + 1;
		}
		b += val(ans, l), tim -= pos - x[ans - 1];
		if (tim < 0 || ans == 1) return b;
		return get(x[ans - 1], ans - 1, r, dir ^ (a[ans - 1] > b), b, tim);
	}
}
inline int read(int x = 0, int f = 1, int ch = getchar()) {
	while (ch != '-' && ch < '0' || ch > '9') ch = getchar();
	if (ch == '-') f = -1, ch = getchar();
	while ('0' <= ch && ch <= '9') x = x * 10 + ch - '0', ch = getchar();
	return x * f;
}
char out[200];
inline void write(int x, char ch, int tot = 0) {
	while (x) out[++tot] = x % 10 + '0', x /= 10;
	if (!tot) putchar('0');
	for (int i = tot; i >= 1; i--) putchar(out[i]);
	putchar(ch);
	return;
}
void solve() {
	n = read(), q = read(), lg[0] = -1;
	for (int i = 1; i <= n; i++) a[i] = read(), sum2[i] = sum2[i - 1] + a[i];
	for (int i = 1; i <= n; i++) x[i] = read();
	for (int i = 1; i <= n; i++)
		st[0][i] = a[i], lg[i] = lg[i >> 1] + 1;
	for (int j = 1; j < 20; j++)
		for (int i = 1; i + (1 << j) - 1 <= n; i++)
			st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
	for (int i = 1, b, y, r; i <= q; i++) {
		b = read(), y = read(), r = read();
		int L = 1, R = n, ans = 0;
		while (L <= R) {
			int mid = L + R >> 1;
			if (x[mid] < y) L = mid + 1, ans = mid;
			else R = mid - 1;
		}
		write(get(y, ans, ans + 1, 1, b, r), (i == q ? '\n' : ' '));
	}
	return;
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int C = read(), T = read();
	while (T--) solve();
	return 0;
}
/*
0 1
6 1
24 8  7  3 28 16
0 18 37 57 67 84
9 64 70
*/
