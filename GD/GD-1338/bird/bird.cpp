#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

using i128 = __int128;
using u128 = unsigned __int128;

constexpr i64 Mod = i64(1e9) + 7;
inline constexpr i64 norm(i64 x) {
	x < 0 && (x += Mod);
	x >= Mod && (x -= Mod);
	return x;
}

int32_t main() {
	std::freopen("bird.in" , "r", stdin);
	std::freopen("bird.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int c, t;
	std::cin >> c >> t;

	auto solve = [&]() -> void {
		int n; i64 p;
		std::cin >> n >> p;

		std::vector<int> a(n);
		for (int i = 0; i < n; ++i) {
			std::cin >> a[i]; --a[i];
		}

		std::vector<i64> pw(n * n + 1);
		pw[0] = 1;
		for (int i = 1; i <= n * n; ++i) {
			pw[i] = pw[i - 1] * p % Mod;
		}

		std::unordered_set<int> uset;
		i64 ans = 0;
		auto calc = [&](auto&& self) -> void {
			int res = 0, sum = 0;
			for (int i = 0; i < n; ++i) {
				res = res * (n + 1) + (a[i] + 1);
				sum += a[i] + 1;
			}
			if (uset.count(res)) {
				return;
			}
			uset.insert(res);
			ans = (ans + pw[sum]) % Mod;

			std::vector<int> tmp(n);
			for (int l = 0; l < n; ++l) {
				for (int x = l; x <= n; ++x) {
					for (int r = l; r < n; ++r) {
						tmp[r] = x, std::swap(a[r], tmp[r]);
						if (x <= r) { self(self); }
					}
					for (int r = l; r < n; ++r) {
						std::swap(a[r], tmp[r]);
					}
				}
			}
		};
		calc(calc);

		std::cout << ans << "\n";
	};

	for (int i = 0; i < t; ++i) {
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