#include <bits/stdc++.h>

using namespace std;

struct FastIO {
	#define gc() (p1 == p2 && (p1 = ibuf) == (p2 = ibuf + fread(ibuf, 1, MaxSize, stdin)) ? EOF : *p1++)
	#define pc(c) (p - obuf == MaxSize && (fwrite(obuf, 1, MaxSize, stdout), p = obuf), *p++ = (c))
	static const int MaxSize = 1 << 20;
	char ibuf[MaxSize], *p1, *p2, obuf[MaxSize], *p;
	FastIO() : p1(ibuf), p2(ibuf), p(obuf) {}
	~FastIO() { fwrite(obuf, 1, p - obuf, stdout); }
	template<typename T>
	FastIO& operator >> (T& x) {
		x = 0;
		char f = 1, c = gc();
		for (; !isdigit(c); c = gc()) (c == '-') && (f = -1);
		for (; isdigit(c); c = gc()) x = x * 10 + (c ^ 48);
		return x *= f, *this;
	}
	FastIO& operator << (const char& c) { return pc(c), *this; }
	FastIO& operator << (const char* s) {
		for (const char* c = s; *c != '\0'; c++) pc(*c);
		return *this;
	}
	template<typename T>
	FastIO& operator << (T x) {
		static char stk[40];
		char neg = x < 0, top = 0;
		do stk[top++] = x % 10; while (x /= 10);
		if (neg) { pc('-'); while (top) pc((-stk[--top]) ^ 48); }
		else while (top) pc(stk[--top] ^ 48);
		return *this;
	}
	#undef gc
	#undef pc
} __io__;

#define cin __io__
#define cout __io__

using ll = long long;

const int LG = 20;

struct RMQ {
	vector<ll> st[LG];

	void build(int n, const ll* a) {
		st[0].assign(a, a + n + 1);
		for (int k = 1; (1 << k) <= n; k++) {
			st[k].resize(n - (1 << k) + 2);
			for (int i = 1; i + (1 << k) - 1 <= n; i++) {
				st[k][i] = max(st[k - 1][i], st[k - 1][i + (1 << k - 1)]);
			}
		}
	}

	ll operator () (int l, int r) const {
		int k = __lg(r - l + 1);
		return max(st[k][l], st[k][r - (1 << k) + 1]);
	}
};

struct SolverRight {
	int n;
	vector<ll> x, s;
	RMQ mxw;

	SolverRight(int n, vector<ll> a, vector<ll> x) : n(n), x(x), s(n + 1) {
		vector<ll> w(n + 1);
		for (int i = 1; i <= n; i++) {
			s[i] = s[i - 1] + a[i];
			w[i] = a[i] - s[i - 1];
		}
		mxw.build(n, w.data());
	}

	int move(int i, ll& b, ll& r) {
		// assert(i >= 1 && r >= 0);
		if (i > n) {
			return n + 1;
		}
		int lt = i, rt = n, j = n + 1;
		while (lt <= rt) {					// min{j >= i | b + s[j - 1] - s[i - 1] < a[j]}
			int mid = lt + rt >> 1;
			if (mxw(i, mid) > b - s[i - 1]) {
				rt = mid - 1, j = mid;
			} else {
				lt = mid + 1;
			}
		}
		if (j == i) {
			return i;
		}
		if (x[j - 1] - x[i] > r) {
			lt = i + 1, rt = j - 1;
			while (lt <= rt) {				// min{j >= i | x[j] - x[i] > r}
				int mid = lt + rt >> 1;
				if (x[mid] - x[i] > r) {
					rt = mid - 1, j = mid;
				} else {
					lt = mid + 1;
				}
			}
		}
		b += s[j - 1] - s[i - 1];
		if (j <= n) {
			r -= x[j] - x[i];
		}
		return j;
	}
};

struct SolverLeft {
	int n;
	vector<ll> s, x;
	RMQ mxw;

	SolverLeft(int n, vector<ll> a, vector<ll> x) : n(n), x(x), s(n + 1) {
		vector<ll> w(n + 1);
		for (int i = 1; i <= n; i++) {
			s[i] = s[i - 1] + a[i];
			w[i] = a[i] + s[i];
		}
		mxw.build(n, w.data());
	}

	int move(int i, ll& b, ll& r) {
		// assert(i <= n && r >= 0);
		if (i < 1) {
			return 0;
		}
		int lt = 1, rt = i, j = 0;
		while (lt <= rt) {					// max{j <= i | b + s[i] - s[j] < a[j]}
			int mid = lt + rt >> 1;
			if (mxw(mid, i) > b + s[i]) {
				lt = mid + 1, j = mid;
			} else {
				rt = mid - 1;
			}
		}
		if (j == i) {
			return i;
		}
		if (x[i] - x[j + 1] > r) {
			lt = j + 1, rt = i - 1;
			while (lt <= rt) {				// max{j <= i | x[i] - x[j] > r}
				int mid = lt + rt >> 1;
				if (x[i] - x[mid] > r) {
					lt = mid + 1, j = mid;
				} else {
					rt = mid - 1;
				}
			}
		}
		b += s[i] - s[j];
		if (j >= 1) {
			r -= x[i] - x[j];
		}
		return j;
	}
};

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	// freopen("brave.err", "w", stderr);

	// ios::sync_with_stdio(false);
	// cin.tie(0), cout.tie(0);

	int c, t, n, q;
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		vector<ll> a(n + 1), x(n + 1);
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		SolverRight right(n, a, x);
		SolverLeft left(n, a, x);
		for (ll b, y, r; q--; ) {
			cin >> b >> y >> r;
			if (y > x[n]) {
				cout << b << ' ';
				continue;
			}
			int R = lower_bound(x.begin() + 1, x.end(), y) - x.begin(), L = R - 1;
			r -= x[R] - y;
			while (r >= 0) {
				int nR = right.move(R, b, r);
				if (r < 0 || nR > n || r - (x[nR] - x[L]) < 0) {
					break;
				}
				r -= x[nR] - x[L];
				int nL = left.move(L, b, r);
				if (r < 0 || nL < 1 || r - (x[nR] - x[nL]) < 0) {
					break;
				}
				r -= x[nR] - x[nL];
				if (nR == R && nL == L) {
					break;
				}
				R = nR, L = nL;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}