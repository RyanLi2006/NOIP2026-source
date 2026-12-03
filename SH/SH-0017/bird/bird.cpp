#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 5005
#define MOD 1000000007
int c, t, n, p, a[N];
void input() {
	cin >> n >> p;
	for (int i = 1; i <= n; ++i) cin >> a[i];
}
int power(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) (res *= a) %= MOD;
		(a *= a) %= MOD, b >>= 1;
	}
	return res;
}
int val[N], sum[N], ppow[N];
void solveA() {
	ppow[0] = sum[0] = 1;
	for (int i = 1; i <= n + 1; ++i) ppow[i] = ppow[i - 1] * p % MOD;
	for (int i = 1; i <= n + 1; ++i) sum[i] = (sum[i - 1] + ppow[i]) % MOD;
	val[0] = 1, val[1] = p;
	for (int i = 2; i <= n; ++i)
		val[i] = ((p + ppow[i]) * sum[i - 1] % MOD * val[i - 1] % MOD
			   - ppow[i + 1] * sum[i - 2] % MOD * sum[i - 2] % MOD 
			   * val[i - 2] % MOD + MOD) % MOD;
	cout << val[n] << '\n';
}
int dp[N];
void solveB() {
	ppow[0] = sum[0] = 1;
	for (int i = 1; i <= n + 1; ++i) ppow[i] = ppow[i - 1] * p % MOD;
	for (int i = 1; i <= n + 1; ++i) sum[i] = (sum[i - 1] + ppow[i]) % MOD;
	val[0] = 1, val[1] = p;
	for (int i = 2; i <= n; ++i)
		val[i] = ((p + ppow[i]) * sum[i - 1] % MOD * val[i - 1] % MOD
			   - ppow[i + 1] * sum[i - 2] % MOD * sum[i - 2] % MOD 
			   * val[i - 2] % MOD + MOD) % MOD;
//	for (int i = 1; i <= n; ++i)
//		cout << val[i] << ' ';
//	cout << '\n'; 
	dp[0] = 1;
	for (int i = 1; i <= n; ++i) {
		dp[i] = val[i] % MOD;
		for (int j = 0; j <= i - 1; ++j)
			(dp[i] += dp[j] * val[i - j - 1] % MOD * power(ppow[j + 1], i - j - 1)) %= MOD;
	}
//	for (int i = 1; i <= n; ++i)
//		cout << dp[i] << ' ';
//	cout << '\n'; 
	cout << dp[n] << '\n';
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	cin >> c >> t;
	while (t--) {
		input();
		bool flagA = true, flagB = true;
		for (int i = 1; i <= n; ++i)
			if (a[i] != i) flagA = false;
		for (int i = 1; i <= n; ++i)
			if (a[i]) flagB = false;
		if (flagA) solveA();
		else if (flagB) solveB();
	}
	return 0;
}
