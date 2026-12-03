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

	for (int i = 0; i <= n + 1; ++i) {
		f[i] = g[i] = h[i] = dp[i] = 0;
	}
	f[1] = g[1] = h[1] = p;
	for (int i = 1; i <= n; ++i) {
		if (i > 1) {
			ll tf = (1LL * pw[i - 1] * f[i - 1] % P * (sum[i] + P - sum[1])) % P;
			reduce(f[i] += tf);
			reduce(g[i] += tf);
			reduce(h[i] += tf);
		}

		if (i > 1) {
			ll tg = 1LL * (sum[i - 1] + P - sum[0]) * g[i - 1] % P;
			reduce(g[i] += tg);
			reduce(h[i] += tg);
		}
		if (i > 2) {
			ll tg = 1LL * (sum[i - 2] + P - sum[0]) * g[i - 2] % P;
			ll tgf = tg * pw[i - 1] % P * pw[i] % P;
			reduce(f[i] += tgf);
			reduce(g[i] += tgf);
			reduce(h[i] += tgf);
		}

		for (int j = 1; j < i; ++j) {
			ll th = 1LL * h[i - j] * g[j] % P * pw[(i - j) * j] % P;
			reduce(h[i] += th);

			if (j > 1) {
				ll th = 1LL * h[i - j] * g[j - 1] % P * pw[(i - j) * (j - 1)] % P;
				ll tf = (1LL * pw[i - 1] * th % P * (sum[i] + P - sum[i - j + 1])) % P;
				reduce(f[i] += tf);
				reduce(g[i] += tf);
				reduce(h[i] += tf);
				cout << i << ' ' << i - j << ' ' << j - 1  << ' ' << tf << '\n';
			}
			if (j > 1) {
				ll th = 1LL * g[j - 1] * h[i - j] % P * pw[(i - j) * (j - 1)] % P;
				ll tg = 1LL * (sum[j - 1] + P - sum[0]) * th % P;
				reduce(g[i] += tg);
				reduce(h[i] += tg);
			}
			if (j > 2) {
				ll th = 1LL * g[j - 2] * h[i - j] % P * pw[(i - j) * (j - 2)] % P;
				ll tg = 1LL * (sum[j - 2] + P - sum[0]) * th % P;
				ll tgf = tg * pw[i - 1] % P * pw[i] % P;
				reduce(f[i] += tgf);
				reduce(g[i] += tgf);
				reduce(h[i] += tgf);
			}
		}
	}

	// cout << f[4] << '\n';

	dp[0] = 1;
	for (int i = 1; i <= n + 1; ++i) {
		int r = i - 1;
		for (int l = 1; l <= r; ++l) {
			if (a[l - 1] != l - 1 && (a[l - 1] < l || a[l - 1] > r) &&
				a[r + 1] != r + 1 && (a[r + 1] < l || a[r + 1] > r)) {
				int len = r - l + 1;
				reduce(dp[i], 1LL * dp[l - 1] * h[len] % P * pw[len * (l - 1)] % P * pw[a[i]]);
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