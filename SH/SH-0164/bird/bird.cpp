#include <bits/stdc++.h>
const int maxn = 505;
const long long mod = 1e9 + 7;
long long dp[maxn][maxn]; // i~j 所有颜色集合的数量 
long long cover[maxn][maxn];
int vis[maxn], mt[maxn], a[maxn];
int z[maxn][2];
int c, t;
std::map <long long, int> mp;
bool ininterval(long long x, int l, int r) {
	if (l <= x && x <= r)
		return true;
	return false;
}
void solve2() { // <= 3
	memset(dp, 0, sizeof(dp));
	int n, p;
	std::cin >> n >> p;
	for (int i = 1; i <= n; i++) {
		std::cin >> a[i];
		dp[i][i] = 1;
		if (a[i] != i)
			dp[i][i] += 1;
		cover[i][i] = 1;
	}
	for (int len = 2; len <= n; len++) {
		for (int i = 1; i <= n; i++) {
			int j = i + len - 1;
			cover[i][j] = (j - i + 1);
			dp[i][j] = cover[i][j];
			if (ininterval(a[i], i + 1, j))
				dp[i][j]--;
			if (ininterval(a[j], i, j - 1))
				dp[i][j]--;
			for (int k = i; k < j; k++) {
				dp[i][j] = (dp[i][j] + dp[i][k] * dp[k + 1][j] % mod) % mod;
			} 
			for (int k = i; k < j; k++) {
				for (int k2 = k + 2; k2 <= j; k2++) {
					dp[i][j] = (dp[i][j] + (cover[i][k] + cover[k2][j]) * cover[k + 1][k2 - 1] % mod) % mod;
				}
			}
		}
	}
	std::cout << dp[1][n] << "\n";
}
long long qpow(long long x, int k) {
	long long ans = 1;
	while (k) {
		if (k & 1)
			ans = ans * x % mod;
		x = x * x % mod;
		k >>= 1;
	}
	return ans;
}
int main() {
	std::cin >> c >> t;
	while (t--) {
		solve2();
	}
}
