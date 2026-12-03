#include <bits/stdc++.h>
#define int long long 
using namespace std;
int C, T, n, p;
int a[100010];
const int mod = 1e9 + 7;
int dp[110][110][3];
int pwb[10010];
void bf() {
	pwb[0] = 1;
	for (int i = 1; i <= n * n; i++) pwb[i] = pwb[i - 1] * p % mod;
	for (int i = 0; i <= n; i++) {
		if (i == 1 || i == a[1]) dp[1][i][0] = pwb[i];
		else dp[1][i][2] = pwb[i];
	}
	for (int i = 2; i <= n; i++) {
		for (int j = 0; j <= n; j++) {
			if (j >= 1 && j <= i) dp[i][j][0] = (dp[i][j][0] + pwb[i * j]) % mod;
			else dp[i][j][2] = (dp[i][j][2] + pwb[i * j]) % mod;
			for (int k = 1; k < i; k++) {
				for (int l = 0; l <= n; l++) {
					if (j == l) continue;
					if (j > k && j <= i) {
						dp[i][j][0] = dp[i][j][0] = (dp[i][j][0] + (dp[k][l][0] + dp[k][l][1] + dp[k][l][2]) % mod * pwb[(i - k) * j] % mod) % mod;
					} else if (j <= k) dp[i][j][1] = (dp[i][j][1] + (dp[k][l][0] + dp[k][l][1]) * pwb[(i - k) * j] % mod) % mod;
					else dp[i][j][2] = (dp[i][j][2] + (dp[k][l][2] + dp[k][l][0]) * pwb[(i - k) * j] % mod) % mod;
					if (k == i - 1 && j == a[i]) dp[i][j][0] = (dp[i][j][0] + (dp[k][l][0] + dp[k][l][1]) % mod * pwb[(i - k) * j] % mod) % mod;
				}
			}
		}
	}
//	dp[1][1] = pwb[1];
//	dp[1][a[1]] = pwb[a[1]];
//	
//	for (int i = 1; i <= n; i++) {
//		
//	} 
//	for (int i = 2; i <= n; i++)
//		for (int j = 0; j <= n; j++) {
//			if (j >= 1 && j <= i) dp[i][j] = (dp[i][j] + pwb[i * j]) % mod;
//			for (int k = 1; k < i; k++)
//				for (int l = 0; l <= n; l++) {
//					if (j == l) continue;
//					if (k < i - 1) {
//						if (j > k && j <= i) dp[i][j] = (dp[i][j] + dp[k][l] * pwb[(i - k) * j] % mod) % mod;
//					} else if (i == j || a[i] == j) dp[i][j] = (dp[i][j] + dp[k][l] * pwb[(i - k) * j] % mod) % mod;
//				}
//		}
//	int ans = 0;
//	for (int i = 0; i <= n; i++) ans = (ans + dp[n][i]) % mod;
//	cout << ans << endl;
	for (int i = 0; i <= n * n; i++) pwb[i] = 0;
	for (int i = 1; i <= n; i++)
		for (int j = 0; j <= n; j++) dp[i][j][0] = dp[i][j][1] = dp[i][j][2] = 0;
	int ans = 0;
	for (int i = 0; i <= n; i++) ans = (ans + dp[n][i][0] + dp[n][i][1]) %mod;
	cout <<ans << endl;
}
void solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];
	if (C <= 11) bf();
}
signed main() {
	ios::sync_with_stdio(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout); 
	cin >> C >> T;
	while (T--) solve();
	return 0;
}
