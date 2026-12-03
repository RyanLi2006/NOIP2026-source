#include <bits/stdc++.h>
#include <cassert>

#define INF 0x3f3f3f3f
#define INF_LL 0x3f3f3f3f3f3f3f3f

using namespace std;

using ll = long long;
using ull = unsigned long long;

const int N = 5000 + 5, P = 1e9 + 7;

void reduce(int &x) {
	if (x >= P) {
		x -= P;
	}
}

void reduce(int &x, ll y) {
	x = (x + y) % P;
}

int n, p, a[N];

int pw[N * N], sum[N * N];

int f[N], g[N], h[N];

int dp[N];

void solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	a[0] = -1, a[n + 1] = 0;

	pw[0] = sum[0] = 1;
	for (int i = 1; i <= n * n; ++i) {
		pw[i] = 1LL * pw[i - 1] * p % P;
		reduce(sum[i] = sum[i - 1] + pw[i]);
	}

	for (int i = 0; i <= n; ++i) {
		f[i] = g[i] = dp[i] = 0;
	}
	f[1] = g[1] = p;
	for (int i = 1; i <= n; ++i) {
		ll tf = (1LL * pw[i] * f[i] % P * (sum[i + 1] + P - sum[1])) % P;
		reduce(f[i + 1] += tf);
		reduce(g[i + 1] += tf);
		reduce(h[i + 1] += tf);
		
		ll tg = 1LL * (sum[i + 1] + P - sum[0]) * g[i] % P;
		reduce(g[i + 1] += tg);

		ll tgf = tg * pw[i + 1] % P * pw[i + 2] % P;
		reduce(f[i + 2] += tgf);
		reduce(g[i + 2] += tgf);
	}

	cout << g[3] << '\n';

	dp[0] = 1;
	for (int i = 1; i <= n + 1; ++i) {
		int r = i - 1;
		for (int l = 1; l <= r; ++l) {
			if (a[l - 1] != l - 1 && (a[l - 1] < l || a[l - 1] > r) &&
				a[r + 1] != r + 1 && (a[r + 1] < l || a[r + 1] > r)) {
				int len = r - l + 1;
				reduce(dp[i], 1LL * dp[l - 1] * g[len] % P * pw[len * (l - 1)] % P * pw[a[i]]);
				// cout << i << ' ' << l << ' ' << r << ' ' << dp[i] << '\n';
			}
		}
		if (a[i] != i) {
			reduce(dp[i], 1LL * dp[i - 1] * pw[a[i]]);
		}
	}
	cout << dp[n + 1] << '\n';
}

int main() {
	assert(freopen("bird.in", "r", stdin));
	assert(freopen("bird.out", "w", stdout));

	cin.tie(0)->sync_with_stdio(0);

	int c, T;
	cin >> c >> T;
	while (T--) {
		solve();
	}

	return 0;
}