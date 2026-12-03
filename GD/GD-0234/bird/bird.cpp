#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
constexpr int N = 5000;
constexpr int mod = 1e9 + 7;
constexpr int getmod(int x) {
	return x >= mod ? x - mod : x;
}
int t;
int n, p;
int b[N + 5], s[N + 5];
int a[N + 5];
int dp[N + 5][N + 5][4], v1[N + 5][N + 5], v2[N + 5][N + 5];
int f[N + 5], g[N + 5], h[N + 5][N + 5];
void solve() {
	cin >> n >> p;
	int mul = 1;
	b[0] = 1;
	for (int i = 1; i <= n; i++) {
		mul = (LL)mul * p % mod;
		b[i] = mul, s[i] = getmod(s[i - 1] + mul);
	}
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++)
		dp[i][i][3] = v2[i][i] = b[i];
	for (int i = n - 1; i >= 1; i--)
		for (int j = i + 1; j <= n; j++) {
			dp[i][j][0] = ((LL)dp[i + 1][j][0] * (s[j] - s[i - 1] + mod) + (LL)dp[i + 1][j][1] * b[j]) % mod;
			dp[i][j][1] = (LL)v2[i][j - 1] * (s[j - 1] - s[i - 1] + mod) % mod;
			dp[i][j][2] = ((LL)dp[i + 1][j][2] * (s[j] - s[i - 1] + mod) + (LL)dp[i + 1][j][3] * b[j]) % mod;
			dp[i][j][3] = (LL)v2[i][j - 1] * b[j] % mod;
			v1[i][j] = getmod(dp[i][j][0] + dp[i][j][1]);
			v2[i][j] = getmod(v1[i][j] + getmod(dp[i][j][2] + dp[i][j][3]));
		}
	f[0] = 1;
	for (int i = 1; i <= n; i++) {
		f[i] = g[i] = 0;
		if (a[i] != i) {
			f[i] = f[i - 1];
			int x = a[i] > i ? 1 : a[i] + 1;
			for (int j = x; j < i; j++)
				f[i] = getmod(f[i] + h[i - 1][j]);
		}
		for (int j = 0; j < i; j++) {
			int tot = g[j];
			if (!j || a[j] < j || a[j] > i)
				tot = getmod(tot + f[j]);
			g[i] = (g[i] + (LL)tot * v1[j + 1][i]) % mod;
			h[i][j + 1] = (LL)tot * v2[j + 1][i] % mod;
		}
		f[i] = (LL)f[i] * b[a[i]] % mod;
	}
	int ans = f[n];
	for (int i = 1; i <= n; i++)
		ans = getmod(ans + h[n][i]);
	cout << ans << '\n';
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	cin >> t, cin >> t;
	while (t--) solve();
	return 0;
}

