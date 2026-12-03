#include <bits/stdc++.h>
using namespace std;
using i64 = long long;

const int N = 505, mod = 1e9 + 7;

int n, p;
int a[N], pw[N], sum[N];
int dp[N][N][N], fg[N];

void solve() {
	cin >> n >> p;
	pw[0] = sum[0] = 1;

	for (int i = 1; i <= n; i ++) {
		pw[i] = (i64)pw[i - 1] * p % mod;
		sum[i] = (sum[i - 1] + pw[i]) % mod;
	}

	for (int i = 1; i <= n; i ++)
		cin >> a[i];

	if (n <= 6) {
		std::vector<int> s;
		for (int i = 1; i <= n; i ++)
			s.push_back(a[i]);
		map<vector<int>, int> vis;
		queue<vector<int>> q;
		q.push(s), vis[s] = true;
		int res = 0;
		while (q.size()) {
			auto b = q.front();
			q.pop();
			int val = 1;
			for (int i = 0; i < n; i ++)
				val = (i64)val * pw[b[i]] % mod;
			(res += val) %= mod;

			for (int i = 1; i <= n; i ++)
				for (int l = 1; l <= i; l ++)
					for (int r = i; r <= n; r ++) {
						auto c = b;
						for (int j = l - 1; j < r; j ++) c[j] = i;
						if (!vis.count(c)) q.push(c), vis[c] = true;
					}
		}

		cout << res << '\n';
	} else {
		for (int i = 0; i <= n + 1; i ++)
			for (int j = 0; j <= n; j ++)
				memset(dp[i][j], 0, 4 * (n + 1));

		for (int j = 0; j <= n; j ++) dp[n + 1][n][j] = 1;
		for (int i = 1; i <= n; i ++) {
			for (int j = 0; j <= n; j ++) dp[i][i - 1][j] = 1;
			for (int j = 1; j <= n; j ++)
				dp[i][i][j] = (dp[i][i][j - 1] + (j >= i ? pw[j] : 0)) % mod;
		}
		for (int len = 2; len <= n; len ++)
			for (int l = 1; l + len - 1 <= n; l ++) {
				int r = l + len - 1;
				for (int i = r; i <= n; i ++) {
					if (i == r) (dp[l][r][i] += (i64)dp[l][r - 1][i - 1] * (sum[i] - sum[l - 1] + mod) % mod) %= mod;
					else (dp[l][r][i] += (i64)dp[l][r - 1][i - 1] * pw[i] % mod) %= mod;
					for (int k = l; k < r; k ++)
						(dp[l][r][i] += (i64)dp[l][k - 1][i - 1] * dp[k + 1][r][i] % mod * pw[i] % mod) %= mod;
				}
			}

		fg[0] = 1;
		for (int i = 1; i <= n; i ++)
			for (int j = 1; j <= i; j ++)
				(fg[i] += (i64)fg[j - 1] * dp[j][i - 1][i - 1] % mod) %= mod;

		int res = dp[1][n][n];
		for (int i = 1; i <= n; i ++)
			(res += (i64)fg[i] * dp[i + 1][n][n] % mod) %= mod;

		cout << res << '\n';
	}
}

int main() {
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);

	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	int c, T;
	cin >> c >> T;

	while (T -- ) solve();

	return 0;
}