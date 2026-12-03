#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>

constexpr int MAXN = 5e5 + 10;

std::vector<int> G[MAXN];
int a[MAXN], b[MAXN];

inline void solve() {
	int n, q;
	std::cin >> n >> q;
	
	for (int i = 1; i <= n; i++) {
		std::cin >> a[i] >> b[i];
	}
	
	std::sort(a + 1, a + 1 + n);
	
	for (int i = 1; i < n; i++) {
		int u, v;
		std::cin >> u >> v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	
	while (q--) {
		int r, w;
		std::cin >> w >> r;
		std::cout << a[n - r] << '\n';
	}
}

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	int c, T;
	std::cin >> c >> T;
	
	while (T--) {
		solve();
	}
	
	return 0;
}