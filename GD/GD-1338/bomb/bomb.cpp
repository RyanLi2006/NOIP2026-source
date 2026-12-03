#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

using i128 = __int128;
using u128 = unsigned __int128;

int32_t main() {
	std::freopen("bomb.in" , "r", stdin);
	std::freopen("bomb.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int TestId, TestCount;
	std::cin >> TestId >> TestCount;

	auto solve = [&]() -> void {
		int n, q;
		std::cin >> n >> q;

		std::vector<i64> a(n), b(n);
		for (int i = 0; i < n; ++i) {
			std::cin >> a[i] >> b[i];
		}

		std::vector<std::vector<std::pair<int, int>>> adj(n);
		for (int i = 0; i < n - 1; ++i) {
			int u, v;
			std::cin >> u >> v;
			--u, --v;
			adj[u].emplace_back(v, i);
			adj[v].emplace_back(u, i);
		}

		std::vector<i64> f(n - 1), g(n - 1);
		std::vector<i64> mxv(n), val(n);
		std::vector<int> vec; vec.reserve(n);
		auto calc = [&](int s, int del) -> i64 {
			vec.clear();
			auto prework = [&](auto&& self, int u, int par) -> void {
				vec.emplace_back(u);
				for (auto [v, i] : adj[u]) {
					if (v != del && v != par) {
						self(self, v, u);
					}
				}
			};
			prework(prework, s, -1);

			auto dfs = [&](auto&& self, int u, int par) -> void {
				std::array<i64, 2> maxv{0, 0};
				mxv[u] = val[u] = 0;
				for (auto [v, i] : adj[u]) {
					if (v != par) {
						self(self, v, u);
						mxv[u] = std::max(mxv[u], mxv[v]);
						if (maxv[0] < val[v]) {
							maxv[1] = maxv[0];
							maxv[0] = val[v];
						} else {
							maxv[1] = std::max(maxv[1], val[v]);
						}
					}
				}
				val[u] = std::min(b[u], a[u] + maxv[0] + maxv[1]);
				mxv[u] = std:max(mxv[u], val[u]);
			};
			for (auto x : vec) {
				dfs(dfs, x, -1);
			}
		};
		for (int u = 0; u < n; ++u) {
			for (auto [v, i] : adj[u]) {
				if (u < v) {
					f[i] = calc(u, v);
				} else {
					g[i] = calc(u, v);
				}
			}
		}

		
	};

	for (int i = 0; i < TestCount; ++i) {
		solve();
	}

	return 0;
}

/*
Things to do:

1. Warning Compile (-Wall -Wextra -Wshadow -Wconversion)
2. Limit Data ()
3. Read Code ()
4. RE-checker (-D_GLIBCXX_DEBUG)
5. Duipai ()
*/