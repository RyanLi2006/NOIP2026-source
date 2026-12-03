#include <bits/stdc++.h>
using namespace std;
using i64 = long long;

constexpr int N = 5005, mod = 1e9 + 7;

void qmod(int & x) {
	(x >= mod) && (x -= mod);
}

int n, p, a[N], f[N], h[N], g[N][N], sg[N], pw[N * N];

void solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	a[0] = a[n + 1] = -1;
	pw[0] = 1;
	for (int i = 1; i <= n * n; ++i) {
		pw[i] = (i64)pw[i - 1] * p % mod;
	}
	g[1][1] = sg[1] = p;
	for (int i = 2; i <= n; ++i) {
		sg[i] = 0;
		for (int j = 1; j <= i; ++j) {
			if (j == 1) {
				int s = 0;
				g[i][j] = 0;
				for (int k = 2; k <= i; ++k) {
					qmod(s += g[i - 1][k - 1]);
					g[i][j] = (g[i][j] + (i64)s * pw[k]) % mod;
				}
				g[i][j] = (i64)g[i][j] * pw[i - 1] % mod;
			} else {
				g[i][j] = (i64)sg[j - 1] * g[i - j + 1][1] % mod * pw[(i - j + 1) * (j - 1)] % mod;
				if (j == i) {
					int s = 0;
					for (int k = 1; k < i; ++k) {
						qmod(s += pw[k]);
					}
					g[i][j] = (g[i][j] + (i64)sg[i - 1] * s) % mod;
				}
			}
			qmod(sg[i] += g[i][j]);
		}
	}
	// cout << sg[2] << endl;
	h[0] = 1;
	for (int r = 1; r <= n; ++r) {
		f[r] = 0;
		for (int l = 1; l <= r; ++l) {
			if (a[l - 1] >= l - 1 && a[l - 1] <= r) {
				continue;
			}
			if (a[r + 1] >= l && a[r + 1] <= r + 1) {
				continue;
			}
			f[r] = (f[r] + (i64)h[l - 1] * sg[r - l + 1] % mod * pw[(r - l + 1) * (l - 1)] % mod) % mod;
		}
		h[r] = (i64)((a[r] == r ? 0 : h[r - 1]) + f[r - 1]) * pw[a[r]] % mod;
	}
	cout << (h[n] + f[n]) % mod << endl;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	}
	return 0;
}