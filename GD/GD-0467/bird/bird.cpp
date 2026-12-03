#include <bits/stdc++.h>
using namespace std;
using LL = long long;
using ULL = unsigned long long;
constexpr int maxn = 5000;
constexpr int mod = 1e9 + 7;
int n, p, pw[maxn + 10];
int a[maxn + 10], sum[maxn + 10];
int dp[maxn + 10][maxn + 10];
void solve1() {
	int T; cin >> T;
	while (T--) {
		cin >> n >> p;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		pw[0] = 1;
		for (int i = 1; i <= n; ++i) pw[i] = 1ll * pw[i-1] * p % mod;
		for (int i = 0; i <= n; ++i) 
			for (int j = 0; j <= n; ++j) dp[i][j] = 0, sum[i] = 0;
		for (int i = 1; i <= n; ++i) {
			for (int j = 1; j < i; ++j) {
				if (i == 1) {
					dp[i][j] = pw[j];
				} else {
					dp[i][j] = 1ll * pw[j] * sum[i-1] % mod;
				}
				sum[i] = (sum[i] + dp[i][j]) % mod;
			}
			if (a[i] == 0 || a[i] > i) {
				if (i == 1) {
					dp[i][a[i]] = pw[a[i]];
				} else {
					dp[i][a[i]] = 1ll * pw[a[i]] * sum[i-1] % mod;
				}
				sum[i] = (sum[i] + dp[i][a[i]]) % mod;
			}
			LL res = pw[i];
			if (i == 1) dp[i][i] = pw[i];
			else dp[i][i] = sum[i-1] * pw[i] % mod;
			for (int j = i-1; j >= 1; --j) {
				res = res * pw[i] % mod;
				if (a[j] != i) {
					if (j == 1) dp[i][i] = (dp[i][i] + res) % mod;
					else dp[i][i] = (dp[i][i] + res * sum[j-1] % mod) % mod;
				}
			}
			sum[i] = (sum[i] + dp[i][i]) % mod;
		}
		cout << sum[n] << "\n";
	}
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int c; cin >> c;
	solve1();
	return 0;
}
/*
0 1
2 2
1 2
*/

