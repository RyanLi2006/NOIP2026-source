#include <algorithm>
#include <iostream>
#include <cstdio>
#include <cmath>
#define int long long
#define Inf 1e18

using namespace std;

int read() {
	int k = 0, kk = 1;
	char c = getchar();
	while (c > '9' || c < '0') {
		if (c == '-')
			kk = -1;
		c = getchar();
	}
	while ('0' <= c && c <= '9') {
		k = k * 10 + c - '0';
		c = getchar();
	}
	return k * kk;
}

const int N = 5e5 + 10;

int c, T;
int n, q;
int a[N], x[N];

int lst[N], nxt[N];
int pre[N], suf[N], d[N];
int sub1(int b, int P, int t) {
	if (P > x[n])
		return b;
	for (int i = 1; i <= n; i ++ )
		lst[i] = i - 1, nxt[i] = i + 1;
	nxt[n + 1] = lst[n + 1] = 0;
	int p = lower_bound(x + 1, x + n + 1, P) - x, op = 1, cnt = 0;
	t -= x[p] - P;
	if (t < 0)
		return b;
	while (true) {
		if (a[p] > b) {
			op ^= 1, cnt ++ , t -= (op? x[nxt[p]] - x[p] : x[p] - x[lst[p]]), p = (op? nxt[p] : lst[p]); 
			if (p > n || p < 1 || cnt == 2 || t < 0)
				return b;
			continue;
		}
		cnt = 0;
		if (op) {
			int np = nxt[p];
			lst[np] = lst[p], nxt[lst[p]] = np;
			t -= x[np] - x[p], b += a[p];
			if (t < 0)
				return b;
			p = np;
			if (p > n)
				return b; 
			if (b > suf[p]) {
				int it = upper_bound(x + p, x + n + 1, x[p] + t) - x - 1;
				b += d[it] - d[p - 1];
				return b;
			}
		} else {
			int np = lst[p];
			nxt[np] = nxt[p], lst[nxt[p]] = np;
			t -= x[p] - x[np], b += a[p];
			if (t < 0)
				return b;
			p = np;
			if (p < 1)
				return b;
			if (b > pre[p]) {
				int l = 1, r = p, it = p;
				while (l <= r) {
					int mid = (l + r) >> 1;
					if (x[mid] >= x[p] - t)
						it = mid, r = mid - 1;
					else
						l = mid + 1;
				}
				b += d[p] - d[it - 1];
				return b;
			}
		}
	}
	return b;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = read(), T = read();
	while (T -- ) {
		n = read(), q = read();
		for (int i = 1; i <= n; i ++ )
			a[i] = read();
		for (int i = 1; i <= n; i ++ )
			x[i] = read();
		d[1] = pre[1] = a[1];
		suf[n] = a[n];
		for (int i = 2; i <= n; i ++ )
			d[i] = d[i - 1] + a[i], pre[i] = max(pre[i - 1], a[i]);
		for (int i = n - 1; i; i -- )
			suf[i] = max(suf[i + 1], a[i]);
		while (q -- ) {
			int b = read(), p = read(), t = read();
			printf("%lld", sub1(b, p, t));
			if (q)
				putchar(' ');
		}
		puts("");
	}
	return 0;
} // 48
