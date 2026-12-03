#include <bits/stdc++.h>
using ll = long long;
using namespace std;
const ll mod = 1e9+7;
ll c, t;
const int N = 100;
ll dp[82][6402][82];

ll n, pt;

inline ll ppow(ll a, ll b) {
	ll wd = 1;
	while (b) {
		wd = wd * a % mod;
		a = a % mod * a % mod;
		b >>= 1;
	}
	return wd;
}
bool vis[82];
ll a[N];

inline void solve() {
	cin >> n >> pt;
	ll ed = n * n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	for (int i = 0; i <= n; i++) {
		for (int j = 0; j <= ed; j++) {
			for (int k = 0; k <= j; k++)
				dp[i][j][k] = 0;
		}
	}
	for (int k = 0; k <= n; k++) {
		dp[1][k][k] = 1;
	}
	for (int i = 0; i <= n + 2; i++)
		vis[i] = 0;
	vis[1] = 1;
	for (int i = 2; i <= n; i++) {
		for (int j = 0; j <= ed; j++) {
			for (int k = 0; k <= j; k++) {
				if (vis[k]) {
					if (k == a[i]) {
						for (int p = 0; p <= j - k; p++) {
							if (!vis[p] && a[i - 1] != p && a[i] != p)
								continue;
							(dp[i][j][k] += dp[i - 1][j - k][p]) %= mod;
						}

					} else {
						(dp[i][j][k] += dp[i - 1][j - k][k]) %= mod;
					}
				} else {
					for (int w = 0; w <= j - k; w++) {
						if (!vis[w] && w != k) {
							continue;
						}
						(dp[i][j][k] += dp[i - 1][j - k][w]) %= mod;
					}
				}
				vis[i] = 1;
			}
		}
	}
	ll ans = 0;
	for (int j = 0; j <= ed; j++) {
		for (int k = 0; k <= j; k++) {
			ans = ans % mod + dp[n][j][k] % mod * ppow(pt, j) % mod;
		}
	}
	cout << ans % mod << '\n';
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while (t--)
		solve();
	return 0;
}