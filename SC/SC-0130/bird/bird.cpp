#include <iostream>
#include <algorithm>
#include <cstring>

using ll = long long;
constexpr int mod = 1e9 + 7;
constexpr int MAXN = 5e2 + 10;

inline int qpow(int base, ll exp) {
	int res = 1;
	for ( ; exp; exp >>= 1, base = 1ll * base * base % mod)
		if (exp & 1) res = 1ll * res * base % mod;
	return res;
}

int pw[MAXN];
int a[MAXN];
ll dp[MAXN][MAXN];

inline void solve() {
	int n, p;
	std::cin >> n >> p;
	
	for (int i = 1; i <= n; i++) {
		std::cin >> a[i];
	}
	
	pw[0] = 1;
	for (int i = 1; i <= n; i++) {
		pw[i] = 1ll * pw[i - 1] * p % mod;
	}
	
	for (int i = 1; i <= n; i++) {
		dp[i][i] = pw[i];
	}
	for (int len = 2; len <= n; len++) {
		for (int l = 1; l + len - 1 <= n; l++) {
			int r = l + len - 1;
			for (int k = l; k < r; k++) {
				dp[l][r] = (dp[l][r] + dp[l][k] * dp[k + 1][r]) % mod;
			}
			for (int k = l; k <= r; k++) {
				dp[l][r] = (dp[l][r] + qpow(pw[k], len)) % mod;
			}
		}
	}
	std::cout << dp[1][n] << '\n';
}

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	int c, T;
	std::cin >> c >> T;
	
	while (T--) {
		solve();
	}
	
	return 0;
}