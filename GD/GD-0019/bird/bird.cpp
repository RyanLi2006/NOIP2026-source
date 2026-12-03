#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 5005, mod = 1e9 + 7;
int n, p, a[maxn], f = 1, s[maxn], v[maxn];
int val[maxn], dp[maxn][maxn][2], tval[maxn][2];
void prepare() {
	for (int i = 1; i <= n; i++)
		dp[i - 1][i][0] = v[i], dp[i - 1][i][1] = v[i];
	for (int i = 0; i <= n; i++)
		dp[i][i][0] = 1, dp[i][i][1] = 1;
	for (int len = 2; len <= n; len++) {
		for (int i = 0; i + len <= n; i++) {
			int j = i + len;
			dp[i][j][0] = 0; dp[i][j][1] = dp[i][j - 1][0] * (s[j] - s[i]) % mod;
			for (int k = i + 1; k <= j + 1; k++)
				val[k] = 0;
			val[j + 1] = 1; 
			for (int k = j; k > i; k--) {
				for (int t = k + 1; t <= j + 1; t++) {
					val[k] = (val[k] + dp[k][t - 1][1] * (s[(t == j + 1 ? j : j)] - s[min(j, max(k, t - 2))] + mod) % mod * val[t]) % mod;
				}
			}
			for (int k = i + 1; k <= j + 1; k++) {
				dp[i][j][0] = (dp[i][j][0] + val[k] * (i + 1 != k ? dp[i][k - 1][1] % mod : dp[i][k - 1][1])) % mod;
//			cout << i << " " << j << " " << dp[i][j][0] << " " << k << " " << " " << val[k] << endl;
			}
//			cout << dp[i][j][0] << endl;
		}
	}
//	cout << dp[0][3] << endl;
	tval[0][0] = 1;
	for (int i = 1; i <= n; i++) {
		tval[i][0] = (tval[i - 1][0] + tval[i - 1][1]) % mod;
		for (int j = 1; j <= i; j++)
			tval[i][1] = (tval[i][1] + tval[j - 1][0] * dp[j - 1][i][0]) % mod;
//		cout << i << " " << val[i] << " " << dp[i - 1][j] << endl;
	}
}

void solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; i++)
		cin >> a[i], f &= a[i] == 0;
	v[0] = 1, s[0] = 1;
	for (int i = 1; i <= n + 1; i++)
		v[i] = v[i - 1] * p % mod, s[i] = (s[i - 1] + v[i]) % mod;
	if(f) {
		prepare();
		cout << (tval[n][0] + tval[n][1]) % mod << endl;
	}
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T; cin >> c >> T;
	while(T--)
		solve();
	return 0;
}
/*
1 1
5 1
0 0 0 0 0
*/
