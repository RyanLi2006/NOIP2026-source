#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
int C, t, n, p, ans, mul[5005], a[5005], s[5005], c[5005][5005], dp[5005][5005][3], f[5005][5005][2];
inline int Sum(int x, int y) {
	return (x += y) >= mod ? x - mod : x;
}
inline void add(int &x, int v) {
	(x += v) >= mod ? (x -= mod) : 0;
	return;
}
int fpow(int x, int y) {
	int s = 1;
	while(y) {
		if(y & 1)
			s = 1ll * s * x % mod;
		x = 1ll * x * x % mod, y >>= 1;
	}
	return s;
}
int main() {
	freopen("test.in", "r", stdin);
	freopen("test.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> C >> t;
	while(t--) {
		cin >> n >> p, mul[0] = 1, ans = 0;
		for(int i = 1; i <= n; i++)
			cin >> a[i], s[i] = Sum(s[i - 1], mul[i] = 1ll * mul[i - 1] * p % mod);
		for(int i = 0; i <= n; i++) {
			c[i][0] = 1;
			for(int j = 1; j <= i; j++)
				c[i][j] = Sum(c[i - 1][j], c[i - 1][j - 1]);
		}
		assert(!*max_element(a + 1, a + n + 1));
		dp[0][0][0] = f[0][0][0] = 1;
		for(int i = 1; i <= n; i++) {
			for(int j = 0; j < i; j++) {
				for(int l = 0; l <= j; l++) {
					dp[i][j + 1 - l][1] = (dp[i][j + 1 - l][1] + 1ll * (dp[i - 1][j][0] + dp[i - 1][j][1]) * c[j][l] % mod * fpow(mul[i], l)) % mod;
					f[i][j + 1 - l][1] = (f[i][j + 1 - l][1] + 1ll * (f[i - 1][j][0] + f[i - 1][j][1]) * c[j][l] % mod * fpow(mul[i], l)) % mod;
					for(int k = 1; k < i; k++) {
						dp[i][j - l][0] = (dp[i][j - l][0] + 1ll * dp[k][j][1] * fpow(mul[k], i - k - 1) % mod * f[i - k - 1][0][0] % mod * (s[i] + mod - s[k]) % mod * c[j][l] % mod * fpow(mul[i], l)) % mod;
						f[i][j - l][0] = (f[i][j - l][0] + 1ll * f[k][j][1] * fpow(mul[k], i - k - 1) % mod * f[i - k - 1][0][0] % mod * (s[i] + mod - s[k]) % mod * c[j][l] % mod * fpow(mul[i], l)) % mod;
					}
				}
			}
			add(dp[i][1][1], dp[i - 1][0][2]);
			for(int k = 1; k < i; k++)
				dp[i][0][0] = (dp[i][0][0] + 1ll * dp[k][0][2] * fpow(mul[k], i - k - 1) % mod * f[i - k - 1][0][0] % mod * (s[i] + mod - s[k])) % mod;
			dp[i][0][0] = (dp[i][0][0] + 1ll * f[i - 1][0][0] * s[i]) % mod;
			f[i][0][0] = (f[i][0][0] + 1ll * f[i - 1][0][0] * s[i]) % mod;
			// bi=0
			add(dp[i][0][2], dp[i - 1][0][0]);
			add(dp[i][0][2], dp[i - 1][0][2]);
		}
		cout << Sum(dp[n][0][0], dp[n][0][2]) << '\n';
		for(int i = 0; i <= n; i++)
			for(int j = 0; j <= n; j++)
				memset(dp[i][j], 0, sizeof(dp[i][j])), memset(f[i][j], 0, sizeof(f[i][j]));
	}
	return 0;
}