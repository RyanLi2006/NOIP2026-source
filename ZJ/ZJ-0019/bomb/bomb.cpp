#include <bits/stdc++.h>
#include <cassert>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const int N = 2e5 + 5;
const int inf = 1e9;

int n, q, a[N], b[N], f[N], g[N], fa[N];

vector<int> E[N];
bitset<1 << 12> dp[26][14][12], dp0[26][14];

inline void dfs0(int u) {
	for (int v : E[u]) {
		if (v == fa[u]) {
			continue;
		}
		fa[v] = u;
		dfs0(v);
	}
}

bool vis[N];

inline void dfs1(int u) {
	vis[u] = 1;
	for (int v : E[u]) {
		if (v == fa[u]) {
			continue;
		}
		dfs1(v);
	}
}

int ans;

inline int dfs2(int fa, int u) {
	int x = 0, y = 0;
	for (int v : E[u]) {
		if (v == fa || !vis[v]) {
			continue;
		}
		int t = dfs2(u, v);
		if (t > y) {
			y = t;
			if (y > x) {
				swap(x, y);
			}
		}
	}
	int s = min((ll)a[u] + x + y, (ll)b[u]);
	ans = max(ans, s);
	return s;
}

inline void solve1() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i] >> b[i];
		a[i] = min(a[i], b[i]);
		E[i].clear();
	}
	for (int i = 1; i < n; ++i) {
		int u, v;
		cin >> u >> v;
		E[u].emplace_back(v);
		E[v].emplace_back(u);
	}
	dfs0(1);
	for (int i = 1; i <= n; ++i) {
		for (int j = 1; j <= n; ++j) {
			vis[j] = 0;
		}
		dfs1(i);
		f[i] = inf;
		for (int j = 1; j <= n; ++j) {
			if (vis[j]) {
				ans = 0;
				dfs2(0, j);
				f[i] = min(f[i], ans);
			}
		}
		for (int j = 1; j <= n; ++j) {
			vis[j] = !vis[j];
		}
		g[i] = inf;
		for (int j = 1; j <= n; ++j) {
			if (vis[j]) {
				ans = 0;
				dfs2(0, j);
				g[i] = min(g[i], ans);
			}
		}
	}
	for (int i = 0; i <= 24; ++i) {
		for (int j = 0; j <= 12; ++j) {
			for (int p = 0; p < n; ++p) {
				dp[i][j][p].reset();
			}
			dp0[i][j].reset();
		}
	}
	for (int i = 0; i < n; ++i) {
		dp[0][0][i][1 << i] = 1;
	}
	for (int i = 0; i <= 24; ++i) {
		for (int j = 0; j <= 12; ++j) {
			for (int p = 0; p < n; ++p) {
				for (int s = 0; s < 1 << n; ++s) {
					if (!dp[i][j][p][s]) {
						continue;
					}
					dp0[i][j][s] = 1;
					for (int v : E[p + 1]) {
						--v;
						dp[i + 1][j][v][s | 1 << v] = 1;
					}
					dp[i + 1][j][p][s] = 1;
					for (int q = 0; q < n; ++q) {
						if (s >> q & 1) {
							dp[i][j + 1][q][s] = 1;
						}
					}
				}
			}
		}
	}
	while (q--) {
		int w, r;
		cin >> w >> r;
		w = min(w, 24);
		r = min(r, 12);
		int ans = inf;
		for (int s = 0; s < 1 << n; ++s) {
			if (!dp0[w][r][s]) {
				continue;
			}
			int t = 0;
			for (int i = 2; i <= n; ++i) {
				if ((~s >> (i - 1) & 1) && (s >> (fa[i] - 1) & 1)) {
					t = max(t, f[i]);
				}
				if ((s >> (i - 1) & 1) && (~s >> (fa[i] - 1) & 1)) {
					t = max(t, g[i]);
				}
			}
			ans = min(ans, t);
		}
		cout << ans << " ";
	}
	cout << "\n";
}

int c[N], d[N], e[N];

inline void init(int *f) {
	for (int i = 1; i <= n + 1; ++i) {
		c[i] = 0;
	}
	for (int i = 1; i <= n; ++i) {
		d[i] = min(b[i], a[i] + d[i - 1]);
	}
	for (int i = 1; i <= n; ++i) {
		e[i] = max(d[i], e[i - 1]);
	}
	for (int i = 1; i <= n; ++i) {
		for (int j = i; j; --j) {
			c[j] = min((ll)b[j], (ll)a[j] + c[j + 1]);
		}
		f[i] = inf;
		for (int j = i, s = 0; ~j; --j) {
			f[i] = min(f[i], max({e[j], s, min(b[j], c[j] + d[j])}));
			s = max(s, c[j]);
		}
	}
}

inline void solve2() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i] >> b[i];
		a[i] = min(a[i], b[i]);
		E[i].clear();
	}
	for (int i = 1; i < n; ++i) {
		int u, v;
		cin >> u >> v;
	}
	init(f);
	reverse(a + 1, a + n + 1);
	reverse(b + 1, b + n + 1);
	init(g);
	reverse(a + 1, a + n + 1);
	reverse(b + 1, b + n + 1);
	reverse(g + 1, g + n + 1);
	f[0] = g[n + 1] = 0;
	while (q--) {
		int w, t;
		cin >> w >> t;
		w = min(w + 2, n + 1);
		int ans = inf;
		{
			int l = 0, r = n + 1 - w;
			while (l <= r) {
				int mid = (l + r) >> 1;
				if (f[mid] <= g[mid + w]) {
					l = mid + 1;
				} else {
					r = mid - 1;
				}
			}
			ans = min(ans, max(f[r], g[r + w]));
		}
		{
			int l = 0, r = n + 1 - w;
			while (l <= r) {
				int mid = (l + r) >> 1;
				if (f[mid] >= g[mid + w]) {
					r = mid - 1;
				} else {
					l = mid + 1;
				}
			}
			ans = min(ans, max(f[l], g[l + w]));
		}
		cout << ans << " ";
	}
	cout << "\n";
}

int main() {
	assert(freopen("bomb.in", "r", stdin));
	assert(freopen("bomb.out", "w", stdout));
	cin.tie(nullptr) -> sync_with_stdio(false);
	int o, T;
	cin >> o >> T;
	while (T--) {
		if (o <= 2) {
			solve1();
		} else if (o == 15 || o == 16) {
			solve2();
		}
	}
	return 0;
}
