#include <bits/stdc++.h>
#define ll long long
#define mid ((l + r) >> 1)
#define lowbit(x) ((x) & -(x))

using namespace std;

/* ------------------------------ */
namespace Fread {
	constexpr int SIZE = 1 << 20;
	char buf[SIZE], *S, *T;
	inline char getchar() {
		if (S == T) {
			T = (S = buf) + fread(buf, 1, SIZE, stdin);
			if (S == T) return '\n';
		}
		return *S++;
	}
} // namespace Fread
namespace Fwrite {
	constexpr int SIZE = 1 << 20;
	char buf[SIZE], *S = buf, *T = buf + SIZE;
	inline void flush() {
		fwrite(buf, 1, S - buf, stdout);
		S = buf;
	}
	inline void putchar(char c) {
		*S++ = c;
		if (S == T) flush();
	}
	struct Flush {
		~Flush() { flush(); }
	} f;
} // namespace Fwrite
/* ------------------------------ */

#define getchar Fread::getchar
#define putchar Fwrite::putchar

ll read() {
	ll x = 0, f = 1;
	char c = getchar();
	while (c < '0' || c > '9') {
		if (c == '-') f = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		x = x * 10 + (c - '0');
		c = getchar();
	}
	return x * f;
}

void write(ll x) {
	if (x == 0) { putchar('0'); return; }
	if (x < 0) { putchar('-'); x = -x; }
	int top = 0;
	static int sta[45];
	while (x) { sta[++top] = x % 10; x /= 10; }
	while (top) { putchar(sta[top] + '0'); --top; }
}

constexpr int N = 5e5 + 5;

struct Sparse_Table {
	int n;
	int w[21][N];
	
	void init(int num[], int n_) {
		n = n_;
		for (int i = 1; i <= n; ++i) {
			w[0][i] = num[i];
		}
		for (int i = 1; i <= 20; ++i) {
			for (int j = 1; j <= n - (1 << i) + 1; ++j) {
				w[i][j] = max(w[i - 1][j], w[i - 1][j + (1 << (i - 1))]);
			}
		}
	}
	
	int query(int l, int r) {
		if (l > r || l < 1 || r > n) {
			return 0ll;
		} else {
			int k = __lg(r - l + 1);
			return max(w[k][l], w[k][r - (1 << k) + 1]);
		}
	}
} ST;

int C, T, n, q, L, R, P;
int a[N], x[N];
ll pre[N];

inline ll get_sum(int l, int r) {
	if (l > r || l < 1 || r > n) {
		return 0ll;
	} else {
		return pre[r] - pre[l - 1];
	}
}

inline int getp1(int pos) { // 寻找 pos 后的第一个怪
	int l = 1, r = n, res = n + 1;
	while (l <= r) {
		if (x[mid] > pos) {
			res = mid;
			r = mid - 1;
		} else {
			l = mid + 1;
		}
	}
	return res;
}

inline ll getw1(int pos, ll t) { // 寻找 pos 后，距离不超过 t 的怪的价值总和
	int l_ = max(P, R + 1);
	int l = 1, r = n, res = 0;
	while (l <= r) {
		if (x[mid] - pos <= t) {
			res = mid;
			l = mid + 1;
		} else {
			r = mid - 1;
		}
	}
	return get_sum(l_, res);
}

inline int get_mxp1(ll w) { // 寻找 pos 后，第一个 > w 的怪
	int l_ = P;
	int l = l_, r = n, res = n + 1;
	while (l <= r) {
		if (ST.query(l_, mid) > w) {
			res = mid;
			r = mid - 1;
		} else {
			l = mid + 1;
		}
	}
	return res;
}

inline int getp2(int pos) { // 寻找 pos 前的第一个怪
	int l = 1, r = n, res = 0;
	while (l <= r) {
		if (x[mid] < pos) {
			res = mid;
			l = mid + 1;
		} else {
			r = mid - 1;
		}
	}
	return res;
}

inline ll getw2(int pos, ll t) { // 寻找 pos 前，距离不超过 t 的怪的价值总和
	int r_ = min(P, L - 1);
//	cerr << "r_: " << r_ << '\n';
	int l = 1, r = n, res = n + 1;
	while (l <= r) {
		if (pos - x[mid] <= t) {
			res = mid;
			r = mid - 1;
		} else {
			l = mid + 1;
		}
	}
//	cerr << "res: " << res << '\n';
	return get_sum(res, r_);
}

inline int get_mxp2(ll w) { // 寻找 pos 前，第一个 > w 的怪
	int r_ = P;
	int l = 1, r = r_, res = 0;
	while (l <= r) {
		if (ST.query(mid, r_) > w) {
			res = mid;
			l = mid + 1;
		} else {
			r = mid - 1;
		}
	}
	return res;
}

void solve() {
	int b, y;
	ll t;
	b = read();
	y = read();
	t = read();
//	cin >> b >> y >> t;
	
//	if (Case == 72) {
//		cerr << b << ' ' << y << ' ' << t << '\n';
//	}
	
	x[0] = -1e9 - 1;
	L = getp1(y), R = L - 1;
	int flag = 1;
	ll p = y, w = b, cur = 0;
	
	if (L > 0 && x[L - 1] == y) {
		if (a[L - 1] <= w) {
			w += a[L - 1];
			L = L - 1;
			R = L - 1;
		} else {
			flag = 0;
		}
	}
	
//	cerr << "qwq: " << p << ' ' << w << ' ' << cur << '\n';
	
	while (true) {
//		cerr << "???: " << p << ' ' << w << ' ' << cur << ' ' << flag << ' ' << L << ' ' << R << '\n';
		if (L > 1 && R < n && a[L - 1] > w && a[R + 1] > w) {
			break;
		}
		if (flag == 1) {
			P = getp1(p);
			int pos = get_mxp1(w);
//			cerr << "pos1: " << getp1(p) << ' ' << w << ' ' << pos << ' ' << getw1(p, t - cur) << '\n';
			if (pos == n + 1 || x[pos] - p > t - cur) {
				w += getw1(p, t - cur);
				break;
			} else {
				w += get_sum(R + 1, pos - 1);
				R = pos - 1;
				cur += x[pos] - p;
				p = x[pos];
				if (w < a[pos]) {
					flag = 0;
				} else {
					--cur;
					--p;
				}
			}
		} else {
			P = getp2(p);
			int pos = get_mxp2(w);
//			cerr << "pos2: " << w << ' ' << pos << ' ' << cur << ' ' << getw2(p, t - cur) << '\n';
			if (pos == 0 || p - x[pos] > t - cur) {
				w += getw2(p, t - cur);
				break;
			} else {
				w += get_sum(pos + 1, L - 1);
				L = pos + 1;
//				cerr << "fasfvcxzfwaefa: " << p << ' ' << x[pos] << '\n';
				cur += p - x[pos];
				p = x[pos];
				if (w < a[pos]) {
					flag = 1;
				} else {
					--cur;
					++p;
				}
			}
		}
	}
	
	write(w);
	if (q > 0) {
		putchar(' ');
	}
//	cout << w;
//	if (q > 0) {
//		cout << ' ';
//	}
}

void Solve() {
	// clear
//	cin >> n >> q;
	n = read(), q = read();
//	cerr << "qwq: " << n << ' ' << q << '\n';
	for (int i = 1; i <= n; ++i) {
		a[i] = read();
	}
	for (int i = 1; i <= n; ++i) {
		x[i] = read();
	}
	
	ST.init(a, n);
	for (int i = 1; i <= n; ++i) {
		pre[i] = pre[i - 1] + a[i];
	}
	
	while (q--) {
		solve();
	}
	
	putchar('\n');
//	cout << '\n';
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
	
	C = read(), T = read();
//	cin >> C >> T;
	while (T--) {
		Solve();
	}
	
	cerr << "time: " << (double)clock() / CLOCKS_PER_SEC << '\n';
	
	return 0;
}
// g++ sol.cpp -o sol -O2 -std=c++14 && ./sol
// 记得卡常
/*
O(q \log n \log V) neng guo ma? 

考虑模拟这个过程

每次是，先找到当前方向上第一个打不掉的，然后 调换方向

如果走出去了或者被困住了就 break

由于每次打掉一个原先打不掉的，数值都会翻倍，因此最多找老哥轮
*/
