#include <bits/stdc++.h>

#define ll long long

using namespace std;

char *p1, *p2, buf[1 << 20];
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 20, stdin), p1 == p2) ? EOF : *p1++)

template <typename T> void read(T &x) {
	x = 0; T f = 1; char c = gc();
	while(c < '0' || '9' < c) f = (c == '-') ? -1 : 1, c = gc();
	while('0' <= c && c <= '9') x = x * 10 + (c & 15), c = gc();
	x *= f;
}

template <typename T> void write(T &x) {
	static short st[25], top(0);
	do st[++top] = x % 10; while(x /= 10);
	while(top) putchar(st[top--] | 48);
}

const int maxn = 5e5 + 5;

int c, T, n, q, a[maxn];
ll x[maxn], ps[maxn];
int pre[20][maxn], suf[20][maxn], lg[maxn];

void init() {
	for(int i = 1; i <= n; i++) {
		pre[0][i] = suf[0][i] = a[i];
		ps[i] = ps[i - 1] + a[i];
		lg[i] = log2(i);
	}
	for(int i = 1; (1 << i) <= n; i++) {
		for(int j = n; j >= (1 << i); j--) {
			pre[i][j] = pre[i - 1][j];
			int x = j - (1 << (i - 1));
			ll val = pre[i - 1][j] + ps[j] - ps[x];
			if(val < pre[i - 1][x]) pre[i][j] += pre[i - 1][x] - val;
		}
		for(int j = 1; j + (1 << i) - 1 <= n; j++) {
			suf[i][j] = suf[i - 1][j];
			int x = j + (1 << (i - 1));
			ll val = suf[i - 1][j] + ps[x - 1] - ps[j - 1];
			if(val < suf[i - 1][x]) suf[i][j] += suf[i - 1][x] - val;
		}
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	read(c), read(T);
	while(T--) {
		read(n), read(q);
		for(int i = 1; i <= n; i++) read(a[i]);
		for(int i = 1; i <= n; i++) read(x[i]);
		init();
		while(q--) {
			ll b, y, r; read(b), read(y), read(r);
			if(y > x[n]) { write(b), putchar(' '); continue; }
			int pl, pr = upper_bound(x + 1, x + n + 1, y) - x;
			if(y < x[1]) pl = 0;
			else pl = lower_bound(x + 1, x + n + 1, y) - x - 1;
			for(bool op = 1, last = 1; r; op ^= 1) {
				if(op) {
					if(pr > n || y >= x[n] || r < x[pr] - y) break;
					int lim;
					if(y + r >= x[n]) lim = n;
					else lim = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
					bool flag = 0;
					for(int i = lg[lim - pr + 1]; ~i; i--) {
						if(pr + (1 << i) - 1 <= lim && b >= suf[i][pr]) {
							b += ps[pr + (1 << i) - 1] - ps[pr - 1];
							if(r < x[pr + (1 << i)] - y) { r = 0; break; }
							r -= x[pr + (1 << i)] - y;
							y = x[pr + (1 << i)];
							pr += (1 << i);
							flag = 1;
						}
					}
					if(pr > n) break;
					if(!flag) {
						if(!last) break;
						r -= x[pr] - y, y = x[pr];
					}
					last = flag;
				}
				else {
					if(!pl || y < x[1] || r < y - x[pl]) break;
					int lim = lower_bound(x + 1, x + n + 1, y - r) - x;
					bool flag = 0;
					for(int i = lg[pl - lim + 1]; ~i; i--) {
						if(pl - (1 << i) + 1 >= lim && b >= pre[i][pl]) {
							b += ps[pl] - ps[pl - (1 << i)];
							if(r < y - x[pl - (1 << i)]) { r = 0; break; }
							r -= y - x[pl - (1 << i)];
							y = x[pl - (1 << i)];
							pl -= (1 << i);
							flag = 1;
						}
					}
					if(!pl) break;
					if(!flag) {
						if(!last) break;
						r -= y - x[pl], y = x[pl];
					}
					last = flag;
				}
			}
			write(b), putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}