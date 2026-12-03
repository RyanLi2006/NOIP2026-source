#include <bits/stdc++.h>
#include <cassert>

#define INF 0x3f3f3f3f
#define INF_LL 0x3f3f3f3f3f3f3f3f

using namespace std;

using ll = long long;
using ull = unsigned long long;

const int N = 2e5 + 5;

int n, q;

int a[N], b[N];

int nxt[N << 1], to[N << 1], hd[N], edc;

void adde(int x, int y) {
	++edc;
	nxt[edc] = hd[x];
	to[edc] = y;
	hd[x] = edc;
}

using dat = array<ll, 2>;

void merge(dat &x, ll y) {
	if (x[0] < y) {
		x[1] = x[0];
		x[0] = y;
	} else if (x[1] < y) {
		x[1] = y;
	}
}

namespace case1 {
const int M = (1 << 12) + 5, O = 20 + 5;

int g[M], f[M][O][O];

int dis[O][O];

int c[O];

dat d[O];

int check(int msk, int lim) {
	for (int i = 1; i <= n; ++i) {
		c[i] = a[i];
		d[i] = {0, 0};
		if ((msk & (1 << (i - 1))) && b[i] <= lim) {
			msk ^= (1 << (i - 1));
		}
	}
	while (msk) {
		int p = 0;
		ll mx = -1;
		for (int i = 1; i <= n; ++i) {
			if ((msk & (1 << (i - 1))) && c[i] + d[i][0] + d[i][1] > mx) {
				p = i;
				mx = c[i] + d[i][0] + d[i][1];
			}
		}
		if (mx > lim) {
			return 0;
		}
		msk ^= (1 << (p - 1));
		for (int i = hd[p]; i; i = nxt[i]) {
			int q = to[i];
			merge(d[q], mx);
		}
	}
	return 1;
}

void solve() {
	cin >> n >> q;
	fill(hd + 1, hd + n + 1, 0), edc = 0;
	memset(f, INF, sizeof(f));
	memset(g, 0, sizeof(g));
	memset(dis, INF, sizeof(dis));
	for (int i = 1; i <= n; ++i) {
		cin >> a[i] >> b[i];
		dis[i][i] = 0;
	}
	for (int i = 1, x, y; i < n; ++i) {
		cin >> x >> y;
		adde(x, y);
		adde(y, x);
		dis[x][y] = dis[y][x] = 1;
	}
	for (int k = 1; k <= n; ++k) {
		for (int i = 1; i <= n; ++i) {
			for (int j = 1; j <= n; ++j) {
				dis[i][j] = min(dis[i][k] + dis[k][j], dis[i][j]);
			}
		}
	}
	for (int S = 0; S < (1 << n); ++S) {
		ll l = 0, r = 1e9;
		while (l <= r) {
			int mid = (l + r) >> 1;
			if (check(S, mid)) {
				r = mid - 1;
			} else {
				l = mid + 1;
			}
		}
		g[S] = l;
	}
	for (int i = 1; i <= n; ++i) {
		for (int j = 0; j <= n; ++j) {
			f[(1 << (i - 1))][i][j] = 0;
		}
	}
	for (int S = 1; S < (1 << n); ++S) {
		for (int u = 1; u <= n; ++u) {
			if ((S & (1 << (u - 1))) == 0) {
				continue;
			}
			for (int v = 1; v <= n; ++v) {
				if (S & (1 << (v - 1))) {
					continue;
				}
				int T = S ^ (1 << (v - 1)), flg = 0;
				for (int i = 1; i <= n; ++i) {
					if (dis[v][i] == 1 && (S & (1 << (i - 1)))) {
						flg = 1;
					}
				}
				if (!flg) {
					continue;
				}
					// cout << S << ' ' << u << ' ' << r << ' ' << f[S][u][r] << '\n';
				for (int r = 0; r <= n; ++r) {
					f[T][v][r] = min(f[T][v][r], f[S][u][r] + dis[u][v]);
					f[T][v][r + 1] = min(f[T][v][r + 1], f[S][u][r] + 1);
				}
			}
		}
	}
	for (int t = 1; t <= q; ++t) {
		int m, r;
		cin >> m >> r;
		m = min(m, 2 * n), r = min(r, n);
		int res = INF;
		for (int S = 1; S < (1 << n); ++S) {
			for (int u = 1; u <= n; ++u) {
				if (f[S][u][r] <= m) {
					res = min(res, g[((1 << n) - 1) ^ S]);
				}
			}
		}
		cout << res << ' ';
	}
	cout << '\n';
}
}

int main() {
	assert(freopen("bomb.in", "r", stdin));
	assert(freopen("bomb.out", "w", stdout));

	cin.tie(0)->sync_with_stdio(0);

	int c, T;
	cin >> c >> T;
	while (T--) {
		case1::solve();
	}

	return 0;
}