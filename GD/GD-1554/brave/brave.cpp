#include <bits/stdc++.h>
#define int long long
#define MAXN 500005

int read() {
	int ret = 0, sn = 1;
	char ch = getchar();
	while (ch > '9' || ch < '0') sn -= ((int)(ch == '-') << 1), ch = getchar();
	while (ch <= '9' && ch >= '0') ret = (ret << 3) + (ret << 1) + ch - '0', ch = getchar();
	return sn * ret;
}

void write(int x) {
	if (x < 0) putchar('-'), x = -x;
	if (x > 0) write(x / 10), putchar(x % 10 + '0');
	return;
}

int c, T, N, Q, val[MAXN], arr[MAXN], x[MAXN], L[MAXN], R[MAXN], sum[MAXN], sur[MAXN];

signed main() {
	freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
	c = read(), T = read();
	while (T --) {
		N = read(), Q = read();
		for (int i = 1; i <= N; i ++) val[i] = read();
		for (int i = 1; i <= N; i ++) x[i] = read();
		
		int b, y, r, add, st;
		while (Q --) {
			for (int i = 1; i <= N; i ++) arr[i] = val[i];
			b = read(), y = read(), r = read();
			st = std::lower_bound(x + 1, x + N + 1, y) - x - 1;
			while (r > 0) {
				add = 0;
				for (int i = st + 1; i <= N; i ++) {
					if (b >= arr[i] && r >= x[i] - y) b += arr[i], r -= x[i] - y, y = x[i], st = i, add += arr[i], arr[i] = 0;
					else break;
				}
				
				if (st == N) break;
				st ++, r -= x[st] - y, y = x[st];
				
				for (int i = st - 1; i >= 1; i --) {
					if (b >= arr[i] && r >= y - x[i]) b += arr[i], r -= y - x[i], y = x[i], st = i, add += arr[i], arr[i] = 0;
					else break;
				}
				
				if (st == 1) break;
				st --, r -= y - x[st], y = x[st];
				
				if (!add) break; 
			}
			write(b), putchar(' ');
		}
		puts("");
	}
	
	return 0;
}
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

2 2 2 2 2 3
*/
