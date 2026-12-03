#include <bits/stdc++.h>
using namespace std;
using i64 = long long;

constexpr int N = 5e5 + 10;
constexpr i64 inf = 0x3f3f3f3f3f3f3f3f;

int c, t, n, q, a[N], x[N];
i64 s[N];

struct Ds {
	int _n;
	i64 t[N * 4];
	void init(int n, vector<i64> & v) {
		_n = 1 << (__lg(n) + 1);
		fill(t, t + _n + _n + 1, -inf);
		for (int i = 1; i <= n; ++i) {
			t[_n + i] = v[i];
		}
		for (int i = _n - 1; i >= 1; --i) {
			t[i] = max(t[i << 1], t[i << 1 | 1]);
		}
	}
	int queryl(int l, i64 s) {
		int u = -1;
		for (int i = _n + l - 1; i > 1; i >>= 1) {
			if (!(i & 1) && t[i ^ 1] > s) {
				u = i ^ 1;
				break;
			}
		}
		if (u == -1) {
			return n + 1;
		}
		while (u < _n) {
			if (t[u << 1] <= s) {
				u = u << 1 | 1;
			} else {
				u = u << 1;
			}
		}
		return u - _n;
	}
	int queryr(int r, i64 s) {
		int u = -1;
		for (int i = _n + r + 1; i > 1; i >>= 1) {
			if ((i & 1) && t[i ^ 1] > s) {
				u = i ^ 1;
				break;
			}
		}
		if (u == -1) {
			return 0;
		}
		while (u < _n) {
			if (t[u << 1 | 1] <= s) {
				u = u << 1;
			} else {
				u = u << 1 | 1;
			}
		}
		return u - _n;
	}
} DSL, DSR;

i64 solve(i64 b, int y, i64 r) {
	// cerr << b << ' ' << y << ' ' << r << endl;
	int pos = lower_bound(x + 1, x + n + 1, y) - x;
	bool f = true;
	for (int L = pos - 1, R = pos, i = 1; f && r > 0; ++i) {
		if (i & 1) {
			if (R == n + 1 || (a[R] > b && i > 1) || x[R] - y > r) {
				break;
			}
			int k = DSL.queryl(R, b - s[R - 1]);
			if (k > R && x[k - 1] - y > r) {
				f = false;
				k = upper_bound(x + 1, x + n + 1, int(y + r)) - x;
			}
			b += s[k - 1] - s[R - 1];
			r -= x[k] - y;
			y = x[k];
			R = k;
			if (R == n + 1) {
				break;
			}
		} else {
			if (L == 0 || a[L] > b || y - x[L] > r) {
				break;
			}
			int k = DSR.queryr(L, b + s[L]);
			if (y - x[k + 1] > r) {
				f = false;
				k = lower_bound(x + 1, x + n + 1, int(y - r)) - x - 1;
			}
			// cerr << k << endl;
			b += s[L] - s[k];
			r -= y - x[k];
			y = x[k];
			L = k;
			if (L == 0) {
				break;
			}
		}
		// cerr << L << ' ' << R << ' ' << b << ' ' << y << ' ' << r << endl;
	}
	return b;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
			s[i] = s[i - 1] + a[i];
		}
		for (int i = 1; i <= n; ++i) {
			cin >> x[i];
		}
		vector<i64> initL(n + 1), initR(n + 1);
		for (int i = 1; i <= n; ++i) {
			initL[i] = a[i] - s[i - 1];
			initR[i] = a[i] + s[i];
		}
		DSL.init(n, initL);
		DSR.init(n, initR);
		int b, y;
		i64 r;
		while (q--) {
			cin >> b >> y >> r;
			cout << solve(b, y, r) << ' ';
		}
		cout << '\n';
	}
	return 0;
}