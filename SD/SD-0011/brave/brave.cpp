//#define _GLIBCXX_DEBUG
#include <iostream>
#include <cstdio>
#include <vector>
using namespace std;
namespace FastIO {
	const int SIZ = 1 << 20;
	char buf[SIZ], *nw, *ed;
	inline char getchar() {
		if (nw == ed) ed = buf + fread(buf, sizeof(char), SIZ, stdin), nw = buf;
		return *(nw++);
	}
	template<typename T> inline void read(T &x) {
		x = 0;
		int f = 1;
		char ch = getchar();
		while (!isdigit(ch)) {
			if (ch == '-') f = -1;
			ch = getchar();
		}
		while (isdigit(ch)) {
			x = (x << 3) + (x << 1) + ch - '0';
			ch = getchar();
		}
		x *= f;
	}
	template<typename T, typename ...Args> inline void read(T &x, Args &...args) {
		read(x), read(args...);
	}
}
using FastIO::read;
using ll = long long;
const int N = 5e5 + 10;
ll x[N], a[N], sum[N];
struct ST_min {
	ll res[N][25];
	inline void Init(int n, vector<ll> &a) {
		for (int i = 1; i <= n; i++) res[i][0] = a[i];
		int H = __lg(n);
		for (int j = 1; j <= H; j++) {
			for (int i = 1; i + (1 << j) - 1 <= n; i++) {
				res[i][j] = min(res[i][j - 1], res[i + (1 << (j - 1))][j - 1]);
			}
		}
	}
	inline ll query(int l, int r) {
		if (l > r) return 4e18;
		int H = __lg(r - l + 1);
		return min(res[l][H], res[r - (1 << H) + 1][H]);
	}
} tmin;
struct ST_max {
	ll res[N][25];
	inline void Init(int n, vector<ll> &a) {
		for (int i = 1; i <= n; i++) res[i][0] = a[i];
		int H = __lg(n);
		for (int j = 1; j <= H; j++) {
			for (int i = 1; i + (1 << j) - 1 <= n; i++) {
				res[i][j] = max(res[i][j - 1], res[i + (1 << (j - 1))][j - 1]);
			}
		}
	}
	inline ll query(int l, int r) {
		if (l > r) return -4e18;
		int H = __lg(r - l + 1);
		return max(res[l][H], res[r - (1 << H) + 1][H]);
	}
} tmax;
// 我钦定这个T2比T1简单一万倍，T1是什么诡异的东西啊，完全不会，打表找了一堆规律做的 
// ??? 快读的buf和SIZ写反了，差点把自己送走了 
// 怎么这么难调啊 
// 测速的时候忘了注释_GLIBCXX_DEBUG了，跑了20s，吓死我了 
// 完蛋了，又要被卡常了/ll，去打暴力了 
int main() {
//	ios::sync_with_stdio(0);
//	cin.tie(0), cout.tie(0); 
//	freopen("test.in", "r", stdin);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, ttt;
	read(c, ttt);
//	cout << c << " " << ttt << endl;
	for (int asdf = 1; asdf <= ttt; asdf++) {
		int n, q;
		read(n, q);
//		cout << n << " " << q << endl;
		for (int i = 1; i <= n; i++) read(a[i]), sum[i] = sum[i - 1] + a[i];
		for (int i = 1; i <= n; i++) read(x[i]);
//		cout << n << endl;
		vector<ll> res(n + 3);
		for (int i = 1; i <= n; i++) res[i] = sum[i - 1] - a[i];
		tmin.Init(n, res);
		for (int i = 1; i <= n; i++) res[i] = sum[i] + a[i];
		tmax.Init(n, res);
		x[0] = -4e18, x[n + 1] = 4e18;
//		if (asdf == 4) {
//			cerr << n << " " << q << endl;
//			for (int i = 1; i <= n; i++) cerr << a[i] << " ";
//			cerr << endl;
//			for (int i = 1; i <= n; i++) cerr << x[i] << " ";
//			cerr << endl;
//			while (q--) {
//				ll b, y, r;
//				read(b, y, r);
//				cerr << b << " " << y << " " << r << endl;
//			}
//			break;
//		}
		while (q--) {
			ll b, y, r;
			ll nw = 0;
			read(b, y, r);
			int L = lower_bound(x, x + n + 2, y) - x - 1, R = L + 1;
			if (R > n) {
				cout << b << " ";
				continue;
			}
//			cout << L << " " << R << endl;
			if ((L == 0 || b < a[L]) && (R == n + 1 || b < a[R])) {
				cout << b << " ";
				continue;
			}
//			cout << L << " " << R << endl;
			if (R <= n && b >= a[R]) {
				L = R;
				int tl = L, tr = n;
				if (x[R] - y > r) {
					cout << b << " ";
					continue;
				}
				while (tl < tr) {
					int mid = (tl + tr + 1) >> 1;
					if (x[mid] - y <= r && tmin.query(R, mid) >= sum[L - 1] - b) tl = mid;
					else tr = mid - 1;
				}
				
				R = tl;
				nw = x[R + 1] - y;
			}
			else {
//				swap(L, R);
				if (x[R] - y + x[R] - x[L] > r) {
					cout << b << " ";
					continue;
				}
				nw = x[R] - y + x[R] - x[L];
//				cout << nw << endl;
				R = L;
				int tl = 1, tr = L;
				while (tl < tr) {
					int mid = (tl + tr) >> 1;
					if (x[R] - x[mid] + nw <= r && tmax.query(mid, L) <= sum[R] + b) tr = mid;
					else tl = mid + 1;
				}
				nw += x[R] - x[tl - 1];
				L = tl;
				tl = R, tr = n;
				while (tl < tr) {
					int mid = (tl + tr + 1) >> 1;
					if (x[mid] - x[L - 1] + nw <= r && tmin.query(R, mid) >= sum[L - 1] - b) tl = mid;
					else tr = mid - 1;
				}
					nw += x[tl + 1] - x[L - 1];
					R = tl;
			}
			for (int i = 1; i <= 35; i++) {
				int tl = 1, tr = L;
				while (tl < tr) {
					int mid = (tl + tr) >> 1;
					if (x[R + 1] - x[mid] + nw <= r && tmax.query(mid, L) <= sum[R] + b) tr = mid;
					else tl = mid + 1;
				}
				if (x[R + 1] - x[tl] + nw > r || tl == L) break;
				nw += x[R + 1] - x[tl - 1];
				L = tl;
				tl = R, tr = n;
				while (tl < tr) {
					int mid = (tl + tr + 1) >> 1;
					if (x[mid] - x[L - 1] + nw <= r && tmin.query(R, mid) >= sum[L - 1] - b) tl = mid;
					else tr = mid - 1;
				}
				if (x[tl] - x[L - 1] + nw > r || tl == R) break;
				nw += x[tl + 1] - x[L - 1];
				R = tl;
			}
			cout << b + sum[R] - sum[L - 1] << " ";
		}
		cout << "\n";
	}
}
