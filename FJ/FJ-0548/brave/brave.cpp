#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 500010;
bool flag;
int c, t, n, q;
int a[N], x[N], b[N], y[N], r[N], tmp[N], s[N];
int nxt[N], lst[N];
void del(int p) {
	int ls = lst[p];
	int nx = nxt[p];
	nxt[ls] = nx;
	lst[nx] = ls;
}
bool check(int vx, int pos, int zb, int len) {
	return vx >= tmp[pos] && zb + len >= x[pos];
}
void solve1() {
	s[0] = 0; tmp[0] = 0;
	for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; i++) tmp[i] = a[i] - s[i - 1];
	for (int i = 1; i <= n; i++) tmp[i] = max(tmp[i - 1], tmp[i]);
	for (int i = 1; i <= q; i++) {
		int ll = 0, rr = n;
		while (ll < rr) {
			int mid = (ll + rr + 1) >> 1;
			if (check(b[i], mid, y[i], r[i])) ll = mid;
			else rr = mid - 1;
		}
		printf("%lld", b[i] + s[ll]);
		if (i != q) printf(" ");
	}
	puts("");
}
void solve2() {
	int p = 0, po = 0, fx = 1;
	for (int i = 1; i <= q; i++) {
		p = 0, po = y[i], fx = 1;
		for (int j = 1; j <= n; j++) 
			if (x[j] > po) {
				p = j;
				break;
			}
		if (p == 0) {
			printf("%lld", b[i]);
			if (i != q) printf(" ");
			continue;
		}
		for (int j = 1; j <= n; j++) 
			nxt[j] = j + 1, lst[j] = j - 1;
		int g = b[i], zr = r[i];
		while (true) {
			if (zr < abs(po - x[p])) break;
			zr -= abs(po - x[p]);
			po = x[p];
			if (g >= a[p]) {
				g += a[p]; 
				del(p);
				if (fx == 1) p = nxt[p];
				else p = lst[p];
			} else {
				fx = -fx;
				if (fx == 1) p = nxt[p];
				else p = lst[p];
			}
			if (p > n || p < 1) break;
		}
		printf("%lld", g);
		if (i != q) printf(" ");
	}
	puts("");
}
int read() {
	char c = getchar();
	int x = 0, f = 1;
	while (c < '0' || c > '9') {
		if (c == '-') f = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		x = (x << 1) + (x << 3) + (c - '0');
		c = getchar();
	}
	return x * f;
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--) {
		flag = true;
		n = read(), q = read();
		for (int i = 1; i <= n; i++) a[i] = read();
		for (int i = 1; i <= n; i++) x[i] = read();
		for (int i = 1; i <= q; i++) {
			b[i] = read(), y[i] = read(), r[i] = read();
			flag &= (y[i] < x[1]);
		}
		if (flag) solve1();
		else solve2();
	}
	return 0;
}
