#include <bits/stdc++.h>

using i64 = long long;

void R() {
	int a, b;
	std::cin >> a >> b;
	if (a < b)
		std::swap(a, b);
	int n = a - b;
	std::vector<std::pair<int, int>> v;
	for (int i = 2; i <= n; i++) {
		if (n % i == 0) {
			v.emplace_back(i, 0);
			while (n % i == 0) {
				v.back().second++;
				n /= i;
			}
		}
	}
	auto gcd = [&](auto &self, int a, int b)->int {
		return b == 0 ? a : self(self, b, a % b);
	};
	i64 res = 1ll * a * b / gcd(gcd, a, b);
	auto dfs = [&](auto &self, int u, int t)->void {
		if (u == v.size()) {
			int ax = (a + t - 1) / t * t;
			int bx = b + ax - a;
			res = std::min(res, 1ll * ax * bx / t);
			return;
		}
		for (int i = 0; i <= v[u].second; t *= v[u].first, i++) {
			self(self, u + 1, t);
		}
	};
	dfs(dfs, 0, 1);
	std::cout << res << "\n";
	return;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int c, T = 1;
	std::cin >> c >> T;
	while (T--)
		R();
	return 0;
}
