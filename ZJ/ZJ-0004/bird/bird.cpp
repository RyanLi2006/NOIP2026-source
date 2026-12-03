#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector < int >;
using pii = pair < int, int >;
#define fi first
#define se second
#define pb push_back
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()
#define qio() cin.tie(0) -> sync_with_stdio(0)
#define L(i, l, r) for (int i = l; i <= (int)(r); i++)
#define R(i, r, l) for (int i = r; i >= (int)(l); i--)
#define rep(i, l, r) for (int i = l; i < (int)(r); i++)
#define per(i, r, l) for (int i = (r) - 1; i >= (int)(l); i--)
#define FileIO(name) \
	freopen(name ".in", "r", stdin); \
	freopen(name ".out", "w", stdout)

const int mod = 1e9 + 7;
inline int jia(int x, int y) {
	return x + y >= mod ? x + y - mod : x + y;
}
inline void add(int &x, int y) {
	x = x + y >= mod ? x + y - mod : x + y;
}
inline int jian(int x, int y) {
	return x < y ? x + mod - y : x - y;
}
inline void mns(int &x, int y) {
	x = x < y ? x + mod - y : x - y;
}
int power(int x, int y = mod - 2, int res = 1) {
	for (; y; y >>= 1, x = (ll)x * x % mod) {
		if (y & 1) {
			res = (ll)res * x % mod;
		}
	}
	return res;
}

const int N = 503;

namespace Math {
int P, p[N * N];
void init(int n) {
	p[0] = 1;
	L(i, 1, n * n) {
		p[i] = (ll)p[i - 1] * P % mod;
	}
}
int pow(int x) {
	return p[x];
}
} // namespace Math

int fac[N], ifac[N];

int C(int n, int m) {
	return (ll)fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}

int n, a[N];

void brute() {
	static int b[N], cov[N];
	int ans = 0;
	auto check = [&]() {
		int s = 0;
		L(i, 1, n) {
			s += b[i];
		}
		fill(cov + 1, cov + n + 1, 0);
		L(_, 1, 10) {
			L(i, 1, n) {
				if (a[i] != b[i] || cov[i]) {
					if (a[i] && !b[i]) {
						return 0;
					}
					L(j, min(i, b[i]), max(i, b[i])) {
						cov[j] = 1;
					}
				}
			}
		}
		L(i, 1, n) if (cov[i]) {
			L(j, i + 1, n) if (cov[j]) {
				if (b[i] >= j && b[j] <= i) {
					return 0;
				}
			}
		}
		return Math::pow(s);
	};
	auto dfs = [&](auto &self, int p) -> void {
		if (p == n + 1) {
			add(ans, check());
			return;
		}
		L(i, 0, n) {
			b[p] = i;
			self(self, p + 1);
		}
	};
	dfs(dfs, 1);
	cout << ans << '\n';
}

int dp[N][N][N], buf[N][N];
void solve0() {
	dp[0][0][0] = 1;
	L(i, 1, n) {
		L(j, 0, i) {
			L(k, 0, n) {
				dp[i][j][k] = 0;
			}
		}
		memset(buf, 0, sizeof buf);
		L(j, 0, i) {
			L(k, 0, n) {
				if (dp[i - 1][j][k]) {
					int v = dp[i - 1][j][k];
					L(rec, 0, j) {
						add(dp[i][j - rec + 1][k], (ll)v * C(j, rec) % mod * Math::pow(i * rec) % mod);
						add(buf[j - rec][k], (ll)v * C(j, rec) % mod * Math::pow(i * (rec + 1)) % mod);
					}
					if (k) {
						add(buf[j][k - 1], v);
					}
					if (!k && !j) {
						add(dp[i][j][k], v);
					}
				}
			}
		}
		L(j, 0, i) {
			L(k, 0, n) {
				L(kk, k, n) {
					add(dp[i][j][kk], (ll)buf[j][k] * Math::pow(i * (kk - k)) % mod * C(kk, k) % mod);
				}
			}
		}
	}
	int ans = dp[n][0][0];

	cout << ans << '\n';
}

void solve() {
	cin >> n >> Math::P;
	Math::init(n);

	L(i, 1, n) {
		cin >> a[i];
	}

	if (n <= 6) {
		brute();
		return;
	}

	if (count(a + 1, a + n + 1, 0) == n && n <= 80) {
		solve0();
		return;
	}
}

int main() {
	FileIO("bird");
	fac[0] = 1;
	rep(i, 1, N) {
		fac[i] = (ll)fac[i - 1] * i % mod;
	}
	ifac[N - 1] = power(fac[N - 1]);
	per(i, N - 1, 0) {
		ifac[i] = (ll)ifac[i + 1] * (i + 1) % mod;
	}

	int tci, tcs;
	qio(), cin >> tci >> tcs;
	L(i, 1, tcs) {
		solve();
	}
	return 0;
}

// Don't worry.
// Keep calm.
