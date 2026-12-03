#include <cstdio>
#include <algorithm>
#define gc() getchar_unlocked()
#define pc(r) putchar_unlocked(r)
const int N = 500005;
using ll = long long;
char s[] = "h9999a99999i9999z99999h99999e99999 i999999999s99999999a9999999 g9999o999o99d9999 s999o999n999g";
char s1[] = "w9999h9999y d9999o9999e9999s t9999h9999e p9999e9999o9999p9999l9999e b9999e9999h9999i9999n9999d m9999e m9999a9999k9999e t9999h9999e b9999i9999g n9999o9999i9999s9999e i h9999a9999t9999e y9999o9999u";
int a[N], x[N];
ll sum[N], zx[20][N], fx[20][N];
template <decltype(zx) st> ll getmin(int l, int r) {
	int si = r - l + 1, lsi = 31 - __builtin_clz(si);
	return std::min(st[lsi][l], st[lsi][r - (1 << lsi) + 1]);
}
ll read() {
	char ch;
	do {ch = gc();} while ((ch < '0' || ch > '9') && ch != '-');
	bool sign = ch == '-';
	if (ch == '-') ch = gc();
	ll ret = 0;
	while ('0' <= ch && ch <= '9') ret = ret * 10 + ch - '0', ch = gc();
	return sign ? -ret : ret;
}
void out(ll r) {
	if (r >= 10) out(r / 10);
	pc(r % 10 + '0');
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	for (c = read(), t = read(), x[0] = -1e9 - 1; t--; pc('\n')) {
		int n, q;
		n = read(), q = read(), x[n + 1] = 1e9 + 1;
		for (int i = 1; i <= n; ++i) a[i] = read();
		for (int i = 1; i <= n; ++i) sum[i] = sum[i - 1] + a[i], zx[0][i] = sum[i - 1] - a[i];
		for (int i = 1; i <= n; ++i) fx[0][i] = sum[n] - sum[i] - a[i];
		for (int j = 1; (1 << j) <= n; ++j) for (int i = 1; i + (1 << j) - 1 <= n; ++i) zx[j][i] = std::min(zx[j - 1][i], zx[j - 1][i + (1 << (j - 1))]), fx[j][i] = std::min(fx[j - 1][i], fx[j - 1][i + (1 << (j - 1))]);
		for (int i = 1; i <= n; ++i) x[i] = read();
		for (int y; q--;) {
			ll ti, b;
			b = read(), y = read(), ti = read();
			int pos = std::lower_bound(x + 1, x + 1 + n, y) - x;
			if (pos != n + 1 && ti >= x[pos] - y) {
				ti -= x[pos] - y, y = pos;
				for (int dl = y, dr = y - 1;; ti -= x[dr + 1] - x[y], y = dr + 1) { //!?RDDR?!
					int l = y, r = n, odl = dl, odr = dr;
					while (l <= r) {
						int mid = (l + r) >> 1;
						if (ti < x[mid] - x[y] || getmin<zx>(y, mid) - sum[y - 1] + b < 0) r = mid - 1;
						else l = mid + 1;
					}
					if (l != y) {
						b += sum[l - 1] - sum[y - 1], ti -= x[l - 1] - x[y], dr = y = l - 1;
						if (y == n || (ti < x[y] - x[dl - 1])) break;
					}
					ti -= x[y] - x[dl - 1], l = 1, r = y = dl - 1;
					while (l <= r) {
						int mid = (l + r) >> 1;
						if (ti < x[y] - x[mid] || getmin<fx>(mid, y) - (sum[n] - sum[y]) + b < 0) l = mid + 1;
						else r = mid - 1;
					}
					if (r != y) {
						b += sum[y] - sum[r], ti -= x[y] - x[r + 1], dl = y = r + 1;
						if (y == 1 || (ti < x[dr + 1] - x[y])) break;
					}
					if (odl == dl && odr == dr) break;
				}
			}
			out(b), pc(' ');
		}
	}
}
