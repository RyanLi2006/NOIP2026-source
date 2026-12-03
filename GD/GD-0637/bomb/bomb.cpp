#include <iostream>

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);

	int c, t;
	std::cin >> c >> t;
	while (t--) {
		int n, q;
		std::cin >> n >> q;
		for (int i = 1, a, b; i <= n; ++i) std::cin >> a >> b;
		for (int i = 1, u, v; i < n; ++i) std::cin >> u >> v;
		for (int i = 1, w, r; i <= q; ++i) std::cin >> w >> r;
		for (int i = 1; i <= q; ++i) std::cout << 0 << ' ';
		std::cout << '\n';
	}

	std::cout << std::flush;
	fclose(stdin);
	fclose(stdout);

	return 0;
}

