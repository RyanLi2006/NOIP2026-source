#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
	int x = 0, f = 1;
	char ch = getchar();
	while (!isdigit(ch)) {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (isdigit(ch)) {
		x = x * 10 + (ch - '0');
		ch = getchar();
	}
	return x * f;
}
const int N = 5e5 + 5, inf = 1e9;
int cc, tt;
int n, q;
int a[N], x[N];
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cc = read(), tt = read();
	while (tt --) {
		n = read(), q = read();
		for (int i = 1; i <= n; ++i) a[i] = read();
		for (int i = 1; i <= n; ++i) x[i] = read();
		for (int qq = 1; qq <= q; ++qq) {
			int b = read(), y = read(), r = read();
			if (y < x[1]) {
				x[0] = y;
				for (int i = 1; i <= n; ++i) {
					r -= x[i] - x[i - 1];
					if (r < 0) break;
					if (b < a[i]) break;
					else b += a[i];
				}
				if (qq != q) printf("%lld ", b);
				else printf("%lld", b);
				continue;
			}
			int idx = lower_bound(x + 1, x + 1 + n, y) - x;
			for (int i = idx - 1, j = idx, flag = 1, cnt = 0; i >= 1 && j <= n; ) {
				if (r < 0) break;
				if (flag) {
					flag = 0;
					r -= x[j] - y, y = x[j];
					if (r < 0) { break; }
					if (b < a[j]) cnt = 1;
					else b += a[j], j ++;
					continue;
				}
				if (cnt) {
					r -= y - x[i], y = x[i];
					if (r < 0) break;
					if (b < a[i]) cnt = 0;
					else b += a[i], i --;
				} else {
					r -= x[j] - y, y = x[j];
					if (r < 0) break;
					if (b < a[j]) cnt = 1;
					else b += a[j], j ++;
				}
				if (b < a[i] && b < a[j]) break;
			}
			if (qq != q) printf("%lld ", b);
			else printf("%lld", b);
		}
		puts("");
	}
	return 0;
}

