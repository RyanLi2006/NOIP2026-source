#include <cstdio>
#include <iostream>

#define int long long

using namespace std;

const int N = 5e5 + 10;

int a[N], x[N];

int read() {
	int num = 0;
	char ch = getchar(), f = 1;
	while (ch < '0' || ch > '9') {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		num = num * 10 + ch - '0';
		ch = getchar();
	}
	return num * f;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c = read(), t = read();
	while (t --) {
		int n = read(), q = read();
		for (int i = 1; i <= n; i ++) a[i] = read();
		for (int i = 1; i <= n; i ++) x[i] = read();
		for (int i = 1; i <= q; i ++) {
			int b = read(), y = read(), ti = read();
			if (y > x[n]) {
				if (i != q)
					printf("%lld ", b);
				else printf("%lld", b);
				continue;
			}
			int l = 1, r = n;
			while (l < r) {
				int mid = l + r >> 1;
				if (x[mid] >= y) r = mid;
				else l = mid + 1;
			}
			l = r - 1;
			while (ti >= 0 && (a[l] <= b || a[r] <= b)) {
				ti -= x[r] - y;
				y = x[r];
				while (ti >= 0 && a[r] <= b) {
					b += a[r];
					r ++;
					if (ti < x[r] - y || r >= n + 1) {
						ti = -1;
						break;
					}
					ti -= x[r] - y;
					y = x[r];
				}
				ti -= y - x[l];
				y = x[l];
				while (ti >= 0 && a[l] <= b) {
					b += a[l];
					l --;
					if (ti < y - x[l] || l <= 0) {
						ti = -1;
						break;
					}
					ti -= y - x[l];
					y = x[l];
				}
			}
			if (i != q)
				printf("%lld ", b);
			else printf("%lld", b);
		}
		puts("");
	}
	return 0;
}
