#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9+7;
int c, T, n, p, a[5005], dp[55][55][5005];

int ksm(int num, int b) {
	int base = num, ans = 1;
	while (b) {
		if (b & 1)
			ans = (ans * base) % mod;
		base = (base *base) % mod;
		b >>= 1;
	}
	return ans % mod;
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld%lld", &c, &T);
	while (T--) {
		scanf("%lld%lld", &n, &p);
		for (int i = 1; i <= n; i++) {
			scanf("%lld", &a[i]);
		}
		int ans = 0;
		for (int i = 1; i <= n; i++)
			dp[1][i][i] = dp[i][1][i] = 1;
		for (int i = 2; i <= n; i++) {
			for (int j = 2; j <= n; j++) {
				for (int k = 1; k <= j; k++) {
					for (int l = j + i - 1; l <= j * i; l++) {
						dp[i][j][l] += dp[i - 1][k][l - j];
						dp[i][j][l] %= mod;
					}
				}
			}
		}
		for (int i = 1; i <= n; i++) {
			for (int j = i + n - 1; j <= n * i; j++) {
				ans = (ans + ksm(p, j) * dp[n][i][j] % mod + mod) % mod;
			}
		}
		printf("%lld\n", ans);
	}
	return 0;
}