#include <bits/stdc++.h>
using namespace std;

const int N = 505, mod = 1e9 + 7;
int a[N], sum[N], s[N];
long long dp[N][N][N];

int ask(int l, int r) {
	int t = sum[r] - sum[l - 1];
	return t;
}

void solve() {
	int n, p;
	scanf("%d%d", &n, &p);
	for (int i = 1; i <= n; i ++ ) {
		scanf("%d", &a[i]);
	}
	s[0] = 1;
	for (int i = 1; i <= n; i ++ ) {
		s[i] = 1ll * s[i - 1] * p % mod;
		sum[i] = (sum[i - 1] + s[i]) % mod;
	}
	dp[0][0][0] = 1;
	for (int i = 1; i <= n; i ++ ) {
		for (int j = 0; j <= i; j ++ ) {
			for (int k = 0; k < i; k ++ ) {
				for (int jj = j; jj <= i - 1; jj ++ )
					for (int kk = k; kk <= i - 1; kk ++ ) {
						(dp[i][j][k] += 1ll * dp[i - 1][jj][kk] * ask(kk + 1, i)) %= mod;
					}
			}
		}
		for (int j = 1; j <= i; j ++ )
			for (int kk = 0; kk <= i - 1; kk ++ )
				(dp[i][j][i] += 1ll * dp[i - 1][j - 1][kk] * s[i] % mod) %= mod;
		(dp[i][0][0] += 1ll * dp[i - 1][0][0] * s[a[i]] % mod) %= mod;
		for (int j = 0; j <= i; j ++ )
			for (int k = 0; k <= i; k ++ )
				dp[i][j][k] = 1ll * dp[i][j][k] * s[j] % mod;
	}
	printf("%lld\n", dp[n][0][0]);
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t -- ) {
		solve();
	}	
	return 0;
}
