#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 5e5 + 5, inf = 1e9 + 5, Inf = 4e18;
int n, q, a[maxn], x[maxn], stl[maxn][21], str[maxn][21], pre[maxn], lg[maxn];
void prepare() {
	lg[0] = -1;
	for (int i = 1; i <= n + 2; i++)
		lg[i] = lg[i >> 1] + 1;
	for (int i = 0; i <= n + 1; i++)
		stl[i][0] = a[i] + pre[i];
	for (int i = 0; i <= n + 1; i++)
		str[i][0] = a[i] - (i ? pre[i - 1] : 0);
	for (int j = 1; (1 << j) <= n + 2; j++)
		for (int i = 0; i + (1 << j) - 1 <= n + 1; i++)
			str[i][j] = max(str[i][j - 1], str[i + (1 << j - 1)][j - 1]);
//	cout << "asdf" << endl;
	for (int j = 1; (1 << j) <= n + 2; j++)
		for (int i = n + 1; i - (1 << j) + 1 >= 0; i--)
			stl[i][j] = max(stl[i][j - 1], stl[i - (1 << j - 1)][j - 1]);
} 
int query(int b, int y, int r) {
	int p = lower_bound(x + 0, x + n + 2, y) - x;
	if(p == n + 1)
		return b;
	int lx = p, rx = p, t = 1, ft = 0;
	if(a[p] > b && a[p - 1] > b)
		return b;
	if(a[p] > b) {
		r -= x[p] - y; y = x[p];
		t ^= 1;
	}
	if(r <= 0)
		return b;
//	cout << t << " " << p << " " << << endl;
	while(lx > 1 || rx <= n) {
		if(t == 1) {
			int kt = b - pre[rx - 1];
			int rt = rx - 1;
			for (int i = lg[n + 1 - rt]; i >= 0; i--) {
				if(rt + 1 + (1 << i) - 1 > n + 1)
					continue;
				if(str[rt + 1][i] <= kt)
					rt += (1 << i);
			}
//			cout << str[6][0] << "debug " << kt << endl;
//			cout << rt << endl;
			if(r < x[rt] - y || rt >= n) {
				int pt = upper_bound(x + 0, x + n + 2, y + r) - x - 1; pt = min(pt, n);
				pt = max(pt, rx - 1);
//				cout << pt << " " << p << " " << pre[0] << " " << pre[pt] << endl;
				return b + pre[pt] - pre[rx - 1];
			}
			b += pre[rt] - pre[rx - 1]; rx = rt + 1;
			r -= x[rt + 1] - y; y = x[rt + 1];
			if(a[lx - 1] > b || r <= 0)
				return b;
			t ^= 1;
		}
		else {
			int kt = b + pre[lx - 1];
			int lt = lx;
			for (int i = lg[lt]; i >= 0; i--) {
				if(lt - 1 - (1 << i) + 1 < 0)
					continue;
				if(stl[lt - 1][i] <= kt)
					lt -= (1 << i);
			}
			if(r < y - x[lt] || lt <= 1) {
				int pt = lower_bound(x + 0, x + n + 2, y - r) - x; pt = max(pt, 1ll);
				pt = min(pt, lx);
				return b + pre[lx - 1] - pre[pt - 1];
			}
			b += pre[lx - 1] - pre[lt - 1]; lx = lt;
			r -= y - x[lt - 1]; y = x[lt - 1];
			if(a[rx] > b || r <= 0)
				return b;
			t ^= 1;
		}
//		cout << b << " " << y << " " << r << endl;
	}
	return b;
}
int read() {
	int sum = 0, f = 1;
	char c = getchar();
	while(!isdigit(c)) {
		if(c == '-')
			f = -1;
		c = getchar();
	}
	while(isdigit(c))
		sum = sum * 10 + c - '0', c = getchar();
	return sum * f;
}
void write(int x) {
	if(x <= 9) {
		putchar(x + '0');
		return ;
	}
	write(x / 10);
	putchar(x % 10 + '0');
}
int cnt = 0;
void solve() {
	n = read(), q = read();
	for (int i = 1; i <= n; i++)	
		a[i] = read();
	for (int i = 1; i <= n; i++)
		x[i] = read();
//	if(cnt == 422) {
//		cerr << n << " " << q << endl;
//		for (int i = 1; i <= n; i++)
//			cerr << a[i] << " ";
//		cerr << endl;
//		cerr << n << " " << q << endl;
//		for (int i = 1; i <= n; i++)
//			cerr << x[i] << " ";
//		cerr << endl;
//	}
	x[n + 1] = inf, x[0] = -inf, a[0] = Inf, a[n + 1] = Inf;
	for (int i = 0; i <= n + 2; i++)
		pre[i] = (i ? pre[i - 1] : 0) + a[i];
	prepare();
	while(q--) {
		int b, y, r; b = read(), y = read(), r = read();
		write(query(b, y, r));
		putchar((!q ? '\n' : ' '));
	}
//	putchar('\n');
//	cout << endl;
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T; c = read(), T = read();
	while(T--)
		solve();
//	cerr << 1.0 * clock() / CLOCKS_PER_SEC << endl;
	return 0;
} 
/*
0 1
6 6
2 2 8 8 2 1
-6 -4 -2 0 2 4
3 -5 2
3 -5 3
3 -5 4
2 -5 1000
3 -5 1000
4 -5 1000
*/
