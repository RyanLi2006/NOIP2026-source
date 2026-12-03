#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

using i128 = __int128;
using u128 = unsigned __int128;

int32_t main() {
	std::freopen("chord.in" , "r", stdin);
	std::freopen("chord.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int TestId, TestCount;
	std::cin >> TestId >> TestCount;

	auto solve = [&]() -> void {
		i64 a, b;
		std::cin >> a >> b;

		if (a > b) {
			std::swap(a, b);
		}

		i64 ans = a / std::__gcd(a, b) * b;
		i64 t = b - a;
		if (t == 0) {
			std::cout << ans << "\n";
			return;
		}

		auto calc = [&](i64 d) -> i64 {
			i64 x = (a + d - 1) / d * d - a;
			return (a + x) / d * (b + x);
		};
		for (i64 i = 1; i * i <= t; ++i) {
			if (t % i == 0) {
				ans = std::min(ans, calc(i));
				ans = std::min(ans, calc(t / i));
			}
		}

		std::cout << ans << "\n";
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
5. Duipai (Done)
*/