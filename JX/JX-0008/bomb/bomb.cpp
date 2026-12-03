#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
	int n, q; cin >> n >> q;
	vector<int> a(n), b(n);
	for(int i = 0; i < n; i++) cin >> a[i] >> b[i];
	vector<vector<int> > G(n);
	for(int i = 1; i < n; i++) {
		int u, v; cin >> u >> v; u--, v--;
		G[u].push_back(v), G[v].push_back(u);
	}
	vector<vector<vector<vector<int> > > > f(1 << n, vector<vector<vector<int> > >(2 * n + 1, vector<vector<int> >(n + 1, vector<int>(n + 1))));
	for(int i = 0; i < n; i++) f[1 << i][0][0][i] = 1;
	for(int S = 0; S < (1 << n); S++)
		for(int i = 0; i < n * 2; i++)
			for(int j = 0; j < n; j++)
				for(int u = 0; u < n; u++) if(f[S][i][j][u]) {
					for(auto v : G[u])
						if(!(S & (1 << v)))
							f[S ^ (1 << v)][i + 1][j][v] = 1;
					for(int uu = 0; uu < n; uu++) if(S & (1 << uu)) {
						for(auto v : G[uu])
							if(!(S & (1 << v)))
								f[S ^ (1 << v)][i + 1][j + 1][v] = 1;
					}
				}
	for(int S = 0; S < (1 << n); S++)
		for(int i = 0; i <= n * 2; i++)
			for(int j = 0; j <= n; j++)
				for(int u = 0; u < n; u++)
					f[S][i][j][u] |= ((i ? f[S][i - 1][j][u] : 0) | (j ? f[S][i][j - 1][u] : 0));
	for(int i = 1; i <= q; i++) {
		int w, r; cin >> w >> r;
		int ans = 0x3f3f3f3f3f3f3f3f;
		for(int S = 0; S < (1 << n); S++) {
			bool flag = 0;
			for(int k = 0; k < n; k++)
				if(f[S][w][r][k]) flag = 1;
			if(!flag) continue;
			// if(S != (1 << 4)) continue;
			map<int, int> mp;
			auto dfs = [&](auto &&self, int u, int fa) -> tuple<int, int, int> {
				int maxn = 0, msk = 1 << u; multiset<int> s;
				for(auto v : G[u]) {
					if(v == fa || (S & (1 << v))) continue;
					auto [p, q, r] = self(self, v, u);
					maxn = max(maxn, p); msk |= q; s.insert(r);
				} int ans = a[u];
				if(s.size() == 0) ans = min(a[u], b[u]);
				else if(s.size() == 1) ans = min(b[u], a[u] + *s.rbegin());
				else ans = min(b[u], a[u] + *(s.rbegin()) + *(next(s.rbegin())));
				return {max(maxn, ans), msk, ans};
			};
			for(int k = 0; k < n; k++)
				if(!(S & (1 << k))) {
					// cout << k << '\n';
					auto [p, q, r] = dfs(dfs, k, 0);
					if(mp.count(q)) mp[q] = min(mp[q], p);
					else mp[q] = p;
				}
			int maxn = 0;
			for(auto [x, y] : mp)
				maxn = max(maxn, y);
			ans = min(ans, maxn);
		} cout << ans << ' ';
	} cout << '\n';
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, T; cin >> c >> T;
	while(T--) {
		solve();
	}
	return 0;
}