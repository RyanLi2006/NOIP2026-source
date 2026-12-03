#include<iostream>
#include<vector>
#define int long long
#define gc getchar
#define pc putchar
using namespace std;
int rd() {
	int res = 0, c = gc();
	bool f = false;
	while (c < 48 || c > 57) {
		if (c == 45) f = true;
		c = gc();
	}
	while (48 <= c && c <= 57) res = (res << 3) + (res << 1) + (c ^ 48), c = gc();
	if (f) return -res;
	return res;
}
void wr(int x) {
	if (x < 0) pc(45), x = -x;
	if (x > 9) wr(x / 10);
	pc(x % 10 + 48);
}
const int maxn = 5e5 + 5;
const int logn = 20;
int n, q;
int a[maxn];
int sum[maxn];
int mus[maxn];
int X[maxn];
//int sumX[maxn];
int le[maxn];
int rst[logn][maxn];
int lst[logn][maxn];
bool vis[maxn];
void Read() {
	n = rd(), q = rd();
	for (int i = 1; i <= n; i ++) a[i] = rd();
	for (int i = 1; i <= n; i ++) X[i] = rd();
}
void Init() {
//	for (int i = 1; i <= n; i ++) sumX[i] = sumX[i - 1] + X[i];
	for (int i = 1; i <= n; i ++) sum[i] = sum[i - 1] + a[i], rst[0][i] = a[i] - sum[i - 1];
	for (int i = n; i; i --) mus[i] = mus[i + 1] + a[i], lst[0][i] = a[i] - mus[i + 1];
//	for (int i = 1; i <= n; i ++) cerr << rst[0][i] << ' ' << lst[0][i] << '\n';
	for (int i = 1; i < logn; i ++) for (int j = 1; j + (1 << i) - 1 <= n; j ++) {
		int mid = j + (1 << (i - 1));
		rst[i][j] = max(rst[i - 1][j], rst[i - 1][mid]);
		lst[i][j] = max(lst[i - 1][j], lst[i - 1][mid]);
	}
}
int segX(int l, int r) {
	if (l > r) return 0;
	return X[r] - X[l];
//	return sumX[r] - sumX[l - 1];
}
int sega(int l, int r) {
	if (l > r) return 0;
	return sum[r] - sum[l - 1];
}
int rmx(int l, int r) {
	int k = le[r - l + 1];
	return max(rst[k][l], rst[k][r - (1 << k) + 1]);
}
int lmx(int l, int r) {
	int k = le[r - l + 1];
	return max(lst[k][l], lst[k][r - (1 << k) + 1]);
}
int rq(int L, int b) {
	int ans = -1, l = L, r = n;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (b - sum[L - 1] < rmx(L, mid)) {
			ans = mid;
			r = mid - 1;
		}
		else l = mid + 1;
	}
	if (!~ans) ans = n + 1;
	return ans;
}
int lq(int R, int b) {
	int ans = -1, l = 1, r = R;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (b - mus[R + 1] < lmx(mid, R)) {
			ans = mid;
			l = mid + 1;
		}
		else r = mid - 1;
	}
	if (!~ans) ans = 0;
	return ans;
}
int rqp(int L, int d, int x) {
//	cerr << X[1] - x << ' ';
	int ans = -1, l = L, r = n;
	if (!l) l ++;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (X[mid] - x <= d) {
			ans = mid;
			l = mid + 1;
		}
		else r = mid - 1;
	}
	return ans;
}
int lqp(int R, int d, int x) {
	int ans = -1, l = 1, r = R;
	if (r > n) r --;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (x - X[mid] <= d) {
			ans = mid;
			r = mid - 1;
		}
		else l = mid + 1;
	}
	return ans;
}
void Solve() {
	while (q --) {
		int b = rd(), y = rd(), d = rd();
		int x0 = lower_bound(X + 1, X + n + 1, y) - X;
//		cerr << x0 << '\n' << '*';
		if (x0 > n || X[x0] - y > d) {
			wr(b), pc(' ');
			continue;
		}
//		d -= X[x0] - y;
		int l = x0 - 1, r = x0, curx = y;
		bool f = true;
		vector<int> v;
		while (d > 0) {
			if (f) {
				int x1 = rq(r, b), x2 = rqp(l, d, curx);
//				cerr << '>' << l << ' ' << r << ' ' << b << ' ' << d << ' ' << x1 << ' ' << x2 << '\n';
				if (x1 <= x2) {
					if (vis[x1]) break;
					v.push_back(x1);
					vis[x1] = true;
					b += sega(r, x1 - 1);
					if (x1 > n) break;
					f = false;
					d -= X[x1] - curx;
					curx = X[x1];
					r = x1;
				}
				else {
					if (x2 >= r) b += sega(r, x2);
					break;
				}
			}
			else {
				int x1 = lq(l, b), x2 = lqp(r, d, curx);
//				cerr << '<' << l << ' ' << r << ' ' << b << ' ' << d << ' ' << x1 << ' ' << x2 << '\n';
				if (x1 >= x2) {
//					cerr << '^';
					if (vis[x1]) break;
					v.push_back(x1);
					vis[x1] = true;
					b += sega(x1 + 1, l);
					if (!x1) break;
					f = true;
					d -= curx - X[x1];
					curx = X[x1];
					l = x1;
				}
				else {
					if (x2 <= l) b += sega(x2, l);
					break;
				}
			}
		}
		wr(b), pc(' ');
		for (auto it: v) vis[it] = false;
//		int b = rd(), y = rd(), d = rd();
//		int r = lower_bound(X + 1, X + n + 1, y) - X, l = r - 1;
//		while (d > 0) {
//			if (f) {
//				int x1 = rq(r, b), x2 = rqp(l, d);
//				if (x1 < x2) {
//					f = false;
//					r = x1 - 1;
//					b += seg
//				}
//			}
//		}
//		wr(b), pc(' ');
	}
	pc('\n');
}
void Clear() {
	for (int i = 0; i <= n + 1; i ++) {
		a[i] = X[i] = sum[i] = mus[i] = 0;
		for (int j = 0; j < logn; j ++) lst[j][i] = rst[j][i] = 0;
	}
}
void MAIN() {
	Read();
	Init();
	Solve();
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	for (int i = 2; i < maxn; i ++) le[i] = le[i >> 1] + 1;
	int c = rd(), t = rd();
	c ++;
	while (t --) MAIN();
}
