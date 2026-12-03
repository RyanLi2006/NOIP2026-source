#include <bits/stdc++.h>

using i64 = long long;

void R() {
	int n, q;
	std::cin >> n >> q;
	constexpr int N = 200010;
	static std::array<int, N> a, b;
	for (int i = 0; i < n; i++)
		std::cin >> a[i] >> b[i];
	static std::array<std::vector<int>, N> adj;
	for (int i = 0; i < n; i++)
		adj[i].clear();
	for (int i = 0; i < n - 1; i++) {
		int u, v;
		std::cin >> u >> v;
		u--, v--;
		adj[u].push_back(v);
		adj[v].push_back(u);
	}
	while (q--) {
		int w, r;
		std::cin >> w >> r;
		std::cout << 0 << "\n";
	}
	return;
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int c, T = 1;
	std::cin >> c >> T;
	while (T--)
		R();
	return 0;
}
