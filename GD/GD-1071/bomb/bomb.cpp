#include <bits/stdc++.h>

using ll = long long;
using pii = std::pair<int, int>;
using pll = std::pair<ll, ll>;

const int N = 25;
const int inf = 1 << 30;

void solve() {
	int n, q;
	std::cin >> n >> q;
	
	std::vector<int> a(n + 1);
	std::vector<int> b(n + 1);
	for (int i = 1; i <= n; i++) {
		std::cin >> a[i] >> b[i];
	}	
	
	std::vector<std::vector<int>> G(n + 1);
	for (int i = 1; i < n; i++) {
		int u, v;
		std::cin >> u >> v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	
	std::vector<std::vector<std::array<std::array<int, N>, N>>> dp(1 << n);
	for (int i = 0; i < 1 << n; i++) {
		dp[i].resize(n + 1);
	}
	for (int i = 1; i <= n; i++) {
		dp[1 << (i - 1)][i][0][0] = 1;
	}
	for (int k = 0; k <= 2 * n; k++) {
		for (int l = 0; l <= 2 * n; l++) {
			for (int i = 0; i < 1 << n; i++) {
				for (int j = 1; j <= n; j++) {
					if (!(i >> (j - 1) & 1)) continue;
					if (k) {
						dp[i][j][k][l] |= dp[i][j][k - 1][l];
						for (auto& lst : G[j]) {
							if (!(i >> (lst - 1) & 1)) continue;
							dp[i][j][k][l] |= dp[i ^ (1 << (j - 1))][lst][k - 1][l];
						}
					}
					if (l) {
						dp[i][j][k][l] |= dp[i][j][k][l - 1];
						for (int lst = 1; lst <= n; lst++) {
							if (!(i >> (lst - 1) & 1) || lst == j) continue;
							dp[i][j][k][l] |= dp[i][lst][k][l - 1]; 
						}
					}
				}
			}
		}
	}
		
	std::vector<int> maxv(1 << n);
	for (int base = 0; base < 1 << n; base++) {
		std::vector<int> c;
		for (int i = 1; i <= n; i++) {
			if (base >> (i - 1) & 1) {
				c.push_back(i);
			}
		}
		
		int cnt = c.size();
		std::vector<int> vis(cnt);
		std::vector<std::vector<int>> ps;
		std::vector<int> t(cnt);
		auto dfs = [&](auto&& self, int k) -> void {
			if (k == cnt) {
				ps.push_back(t);
				return;
			}
			for (int i = 0; i < cnt; i++) {
				if (!vis[i]) {
					vis[i] = 1, t[k] = i;
					self(self, k + 1);
					vis[i] = 0, t[k] = 0; 
				}
			}
		};
		dfs(dfs, 0);
		
		std::vector<int> bombed(n + 1);
		std::vector<int> x(n + 1);
		for (auto& p : ps) {
			for (auto& k : p) {
				int i = c[k];
				std::vector<int> l;
				for (auto& j : G[i]) {
					if (bombed[j]) {
						l.push_back(x[j]);
					}
				}
				std::sort(l.begin(), l.end(), std::greater<int>());
				bombed[i] = 1;
				if (l.empty()) {
					x[i] = a[i];
				} else if ((int)l.size() == 1) {
					x[i] = std::min(1ll * a[i] + l[0], 1ll * b[i]);
				} else {
					x[i] = std::min(1ll * a[i] + l[0] + l[1], 1ll * b[i]); 
				}
			}
		}
		for (auto& i : c) {
			maxv[base] = std::max(maxv[base], x[i]);
		}
	}
	
	while (q--) {
		int w, r;
		std::cin >> w >> r;
		w = std::min(w, 2 * n), r = std::min(r, 2 * n);
		
		int ans = inf;
		for (int i = 0; i < (1 << n); i++) {
			for (int j = 1; j <= n; j++) {
				if (dp[i][j][w][r]) {
					ans = std::min(ans, maxv[((1 << n) - 1) ^ i]);
				}
			}
		} 
		std::cout << ans << " \n"[!q];
	}
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int c, t;
	std::cin >> c >> t;
	while (t--) solve();
	return 0;
}
