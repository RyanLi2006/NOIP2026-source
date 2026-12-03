#include <bits/stdc++.h>
#include <cassert>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const int N = 5005;
const int mod = 1e9 + 7;

template <typename _Tp>
inline void addmod(_Tp &x) {
	if (x >= mod) {
		x -= mod;
	}
}

template <typename _Tp1, typename _Tp2>
inline void addmod(_Tp1 &x, const _Tp2 &y) {
	x = (x + y) % mod;
}

inline int qpow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) {
			res = (ull)res * a % mod;
		}
		a = (ull)a * a % mod;
		b >>= 1;
	}
	return res;
}

int n, p, c[N * N], sc[N * N], a[N], f[N], g0[N], g1[N];
int dp[N];

inline int w(int l, int r) {
	int t = sc[r] + mod - sc[l - 1];
	addmod(t);
	return t;
}

inline void solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	c[0] = 1;
	for (int i = 1; i <= n * n; ++i) {
		c[i] = (ull)c[i - 1] * p % mod;
		addmod(sc[i] = sc[i - 1] + c[i]);
	}
	int q = sc[n];
	g1[0] = 1;
	f[0] = 1;
	for (int i = 1; i <= n; ++i) {
		g0[i] = g1[i] = 0;
		for (int j = 0; j < i; ++j) {
			int s = (ull)f[i - j - 1] * c[(i - j - 1) * j] % mod;
			int t = q + mod - w(j + 1, i);
			int gk = (ull)g0[j] * (mod - w(j + 1, i - 1)) % mod;
			addmod(g1[i], (ull)g1[j] * t % mod * s);
			addmod(g1[i], (ull)gk * t % mod * s);
			addmod(g0[i], (ull)g1[j] * s);
			addmod(g0[i], (ull)gk * s);
		}
		f[i] = qpow(q, i);
		for (int j = 1; j <= i; ++j) {
			int s = (ull)(mod - f[i - j]) * c[(i - j) * j] % mod;
			addmod(f[i], (ull)g1[j] * s);
			addmod(f[i], (ull)g0[j] * s % mod * (mod - w(j + 1, i)));
		}
	}
	dp[0] = 1;
	for (int i = 1; i <= n; ++i) {
		dp[i] = 0;
		for (int j = 0; j < i; ++j) {
			if (j + 1 <= a[i] && a[i] <= i) {
				continue;
			}
			if (j > 0 && j <= a[j] && a[j] <= i - 1) {
				continue;
			}
			int s = (ull)f[i - j - 1] * c[(i - j - 1) * j] % mod;
			addmod(dp[i], (ull)dp[j] * s);
		}
		dp[i] = (ull)dp[i] * c[a[i]] % mod;
	}
	int ans = 0;
	for (int i = 0; i <= n; ++i) {
		if (i > 0 && i <= a[i]) {
			continue;
		}
		int s = (ull)f[n - i] * c[(n - i) * i] % mod;
		addmod(ans, (ull)dp[i] * s);
	}
	cout << ans << "\n";
}

int main() {
	assert(freopen("bird.in", "r", stdin));
	assert(freopen("bird.out", "w", stdout));
	cin.tie(nullptr) -> sync_with_stdio(false);
	int o, T;
	cin >> o >> T;
	while (T--) {
		solve();
	}
	return 0;
}
