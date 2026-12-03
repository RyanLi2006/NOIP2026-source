#include <bits/stdc++.h>

using i64 = long long;

constexpr int MOD = 1e9 + 7;

inline i64 qpow(i64 a, i64 b) {
	i64 res = 1;
	while (b > 0) { if (b & 1) res = res * a % MOD; a = a * a % MOD; b >>= 1; }
	return res;
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr), std::cout.tie(nullptr);

  std::freopen("bird.in", "r", stdin);
  std::freopen("bird.out", "w", stdout);

	int c, T; std::cin >> c >> T;

	std::set<std::vector<int>> st;
	while (T--) {
		int n, P; std::cin >> n >> P;
		std::vector<int> p(n); std::iota(p.begin(), p.end(), 1);
		std::vector<int> cur(n, 0);
		for (int i = 0; i < n; i++) std::cin >> cur[i];
		st.clear(); st.insert(cur);
		do {
			std::function<void(int)> dfs = [&](int pos) -> void {
				if (pos == n) { st.insert(cur); return; }
				dfs(pos + 1); std::vector<int> mem = cur;
				for (int l = p[pos] - 1; l >= 0; l--) {
					for (int r = p[pos] - 1; r < n; r++) {
						for (int i = l; i <= r; i++) cur[i] = p[pos];
						dfs(pos + 1), cur = mem;
					}
				}
			}; dfs(0);
		} while (std::next_permutation(p.begin(), p.end()));
		i64 ans = 0;
		for (auto v : st) {
			i64 s = 0; for (auto x : v) s = (s + x) % MOD;
			ans = (ans + qpow(P, s)) % MOD;
		}
		std::cout << ans << "\n";
	}

	return 0;
}
