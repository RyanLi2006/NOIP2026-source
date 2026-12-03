#include <bits/stdc++.h>
#define int long long
#define rd read()
using namespace std;
inline int read() {
	int x = 0, f = 1; char ch = getchar();
	while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
	while (ch >= '0' && ch <= '9') x = (x << 1) + (x << 3) + (ch ^ 48), ch = getchar();
	return x * f; 
}
const int N = 5e5 + 5; 
int n, q, a[N], x[N], s[N], mxa[20][N], mxb[20][N]; 
inline int ask1(int l, int r) {
	int k = __lg(r - l + 1);
	return max(mxa[k][l], mxa[k][r - (1 << k) + 1]);
}
inline int ask2(int l, int r) {
	int k = __lg(r - l + 1);
	return max(mxb[k][l], mxb[k][r - (1 << k) + 1]);
}
inline void solve() {
	n = rd, q = rd;
	for (int i = 1; i <= n; ++i) a[i] = rd, s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; ++i) x[i] = rd;
	for (int i = 1; i <= n; ++i) mxa[0][i] = a[i] - s[i - 1], mxb[0][i] = a[i] + s[i];
	for (int i = 1; i < 20; ++i)
		for (int j = 1; j + (1 << i) - 1 <= n; ++j) 
			mxa[i][j] = max(mxa[i - 1][j], mxa[i - 1][j + (1 << i - 1)]), 
			mxb[i][j] = max(mxb[i - 1][j], mxb[i - 1][j + (1 << i - 1)]);
	while (q--) {
		int b = rd, y = rd, ti = rd, R = lower_bound(x + 1, x + 1 + n, y) - x, L = R - 1, op = 1, t = 0;
		while (1) {
			if (t == 2 || ti <= 0) {cout << b; if (q) cout << ' '; break;}
			if (op == 1) {	
				if (R > n || x[R] - y > ti) {cout << b; if (q) cout << ' '; break;}
				int l = R, r = n, res = -1;
				while (l <= r) {
					int mid = l + r >> 1;
					if (b - s[R - 1] >= ask1(R, mid)) l = mid + 1, res = mid;
					else r = mid - 1;
				}
				if (~res) {
					if (x[min(res + 1, n)] - y <= ti) {
						b += s[res] - s[R - 1], R = res + 1, t = 1, ti -= x[R] - y, y = x[R];
						if (res == n) {cout << b; if (q) cout << ' '; break;}
					}
					else {
						l = R, r = res; int lst = -1;
						while (l <= r) {
							int mid = l + r >> 1;
							if (x[mid] - y <= ti) l = mid + 1, lst = mid;
							else r = mid - 1;
						}
						b += s[lst] - s[R - 1];
						cout << b; if (q) cout << ' '; break;
					}
				}
				else ++t, ti -= x[R] - y, y = x[R];
			} else {
				if (L < 1 || y - x[L] > ti) {cout << b; if (q) cout << ' '; break;}
				int l = 1, r = L, res = -1;
				while (l <= r) {
					int mid = l + r >> 1;
					if (b + s[L] >= ask2(mid, L)) r = mid - 1, res = mid;
					else l = mid + 1;
				}
				if (~res) {
					if (y - x[max(res - 1, 1ll)] <= ti) {
						b += s[L] - s[res - 1], L = res - 1, t = 1, ti -= y - x[L], y = x[L];
						if (res == 1) {cout << b; if (q) cout << ' '; break;}
					}
					else {
						int l = res, r = L; int lst = -1;
						while (l <= r) {
							int mid = l + r >> 1;
							if (y - x[mid] <= ti) r = mid - 1, lst = mid;
							else l = mid + 1;
						}
						b += s[L] - s[lst - 1];
						cout << b; if (q) cout << ' '; break;
					}
				}
				else ++t, ti -= y - x[L], y = x[L];
			}
			op *= -1;
		}
	}
	cout << '\n';
}
signed main() {
	freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
	int c = rd, T = rd; while (T--) solve();	
	return 0;
}
