#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 5e5 + 10, M = 20;
constexpr int oo = 1e18;
inline int rd() {
	int x = 0, f = 1; char ch = getchar();
	while (ch < '0' || ch > '9') { if (ch == '-') f = -1; ch = getchar(); }
	while (ch >= '0' && ch <= '9') { x = (x << 3) + (x << 1) + ch - '0'; ch = getchar(); }
	return x * f;
}
int c, t, n, q, a[N], x[N], b[N], y[N];
int r[N], sum[N];
int st[M][N];
void init() {
	for (int i = 1; i <= n; i++) st[0][i] = a[i];
	for (int i = 1; i <= __lg(n); i++)
		for (int j = 1; j + (1 << i) - 1 <= n; j++)
			st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << i - 1)]);
}
inline int query(int l, int r) {
	int x = __lg(r - l + 1); 
	return max(st[x][l], st[x][r - (1 << x) + 1]);
}
inline int qrys(int l, int r) {
	return sum[r] - sum[l - 1];
}
inline int query1(int x, int y) {
	int l = x, r = n, res = x - 1;
	while (l <= r) {
		int mid = l + r >> 1;
		if (query(x, mid) <= y) l = mid + 1, res = mid;
		else r = mid - 1;
	}
	return res;
}
inline int query2(int x, int y) {
	int l = 1, r = x, res = x + 1;
	while (l <= r) {
		int mid = l + r >> 1;
		if (query(mid, x) <= y) r = mid - 1, res = mid;
		else l = mid + 1;
	}
	return res;
}
int ans;
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout); 
	c = rd(), t = rd();
	while (t--) {	
		n = rd(), q = rd();
		for (int i = 1; i <= n; i++) a[i] = rd(), sum[i] = sum[i - 1] + a[i];
		for (int i = 1; i <= n; i++) x[i] = rd();
		a[0] = a[n + 1] = 0;
		init();
		x[0] = -oo, x[n + 1] = oo;
		for (int i = 1; i <= q; i++) {
			b[i] = rd(), y[i] = rd(), r[i] = rd();
			int h = 1, lx, rx, s, v = b[i];
			if (y[i] <= x[n]) {
				s = lower_bound(x + 1, x + n + 1, y[i]) - x;
				lx = rx = s; r[i] -= x[s] - y[i];
			}
			else {
				cout << v << ' ';
				continue;			
			}
			while (r[i] >= 0) {
				if (s > n || s < 1) break;
				if (h) {
					int t = query1(s, v); 
					if (t == s - 1) {
						if (v < a[lx - 1]) break;
						else {
							h = 0, r[i] -= x[s] - x[lx - 1];
							s = lx - 1;
						}
					}
					if (r[i] < (x[t] - x[s])) {
						int u = upper_bound(x + 1, x + n + 1, x[s] + r[i]) - x - 1;
						v += qrys(s, u);
						break;
					}
					v += qrys(s, t);
					rx = t;
					r[i] -= x[t + 1] - x[s];
					if (v < a[rx + 1]) {
						if (v < a[lx - 1]) break;
						else {
							s = lx - 1, h = 0, r[i] -= x[rx + 1] - x[lx - 1];
						}
					}
					else s = rx + 1;
				}
				else {
					int t = query2(s, v); 
					if (t == s + 1) {
						if (v < a[rx + 1]) break;
						else {
							h = 1, r[i] -= x[rx + 1] - x[s];
							s = rx + 1;
						}
					}	
					if (r[i] < (x[s] - x[t])) {
						int u = lower_bound(x + 1, x + n + 1, x[s] - r[i]) - x;
						v += qrys(u, s);
						break;
					}
					v += qrys(t, s);
					lx = t;
					r[i] -= x[s] - x[t - 1];
					if (v < a[lx - 1]) {
						if (v < a[rx + 1]) break;
						else s = rx + 1, h = 1, r[i] -= x[rx + 1] - x[lx - 1];
					}
					else s = lx - 1;
				}				
			}	
			cout << v << ' ';	
		}  
		n = max(n, q);
		for (int i = 1; i <= n; i++) a[i] = x[i] = b[i] = y[i] = 0;
		for (int i = 1; i <= n; i++) sum[i] = r[i] = 0;
		for (int i = 0; i <= 20; i++)
			for (int j = 1; j + (1 << i) - 1 <= n; j++)
				st[i][j] = 0;			
		cout << '\n'; 
	}
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


fc brave3.out brave3.ans
fc brave4.out brave4.ans
fc brave5.out brave5.ans
fc brave6.out brave6.ans
fc brave7.out brave7.ans
fc brave8.out brave8.ans
fc brave9.out brave9.ans
fc brave10.out brave10.ans

*/

