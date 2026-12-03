#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

using i128 = __int128;
using u128 = unsigned __int128;

constexpr int LN = 60;

int32_t main() {
	std::freopen("brave.in", "r", stdin);
	std::freopen("brave.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int TestId, TestCount;
	std::cin >> TestId >> TestCount;

	auto solve = [&]() -> void {
		int n, q;
		std::cin >> n >> q;

		std::vector<i64> a(n);
		for (int i = 0; i < n; ++i) {
			std::cin >> a[i];
		}

		std::vector<i64> x(n);
		for (int i = 0; i < n; ++i) {
			std::cin >> x[i];
		}

		std::vector<i64> s(n + 1);
		for (int i = 0; i < n; ++i) {
			s[i + 1] = s[i] + a[i];
		}

		std::vector<std::array<int, LN>> nxt(n + 1);
		nxt[n].fill(n);
		for (int i = n - 1; i >= 0; --i) {
			nxt[i] = nxt[i + 1];
			for (int j = 0; j < LN; ++j) {
				if (a[i] >= (1ll << j)) {
					nxt[i][j] = i;
				}
			}
		}

		std::vector<std::array<int, LN>> prv(n + 1);
		prv[0].fill(-1);
		for (int i = 0; i < n; ++i) {
			prv[i + 1] = prv[i];
			for (int j = 0; j < LN; ++j) {
				if (a[i] >= (1ll << j)) {
					prv[i + 1][j] = i;
				}
			}
		}

		auto chk = [&](int const& a, int const& b, i64 const& step) -> bool {
			return std::abs(x[a] - x[b]) <= step;
		};
		auto mov = [&](int& a, int const& b, i64& step) -> bool {
			if (chk(a, b, step)) {
				step -= std::abs(x[a] - x[b]);
				a = b;
				return 1;
			}
			return 0;
		};

		auto goNXT = [&](i64& ans, i64& step, int& pos) -> bool {
			// 0 -> through
			// 1 -> return

			int k = std::__lg(ans);
			while (pos != n) {
				int to = nxt[pos][k];
				if (to == n || !chk(pos, to, step)) {
					to = std::lower_bound(x.begin(), x.end(), x[pos] + step + 1) - x.begin();
					ans += s[to] - s[pos];
					return false;
				} else {
					ans += s[to] - s[pos];
					assert(mov(pos, to, step));
					if (ans < a[pos]) { break; }
					ans += a[pos];
					if (pos + 1 == n || !mov(pos, pos + 1, step)) {
						return false;
					}
				}
				k = std::__lg(ans);
			}
			return pos != n;
		};

		auto goPRV = [&](i64& ans, i64& step, int& pos) -> bool {
			// 0 -> through
			// 1 -> return

			int k = std::__lg(ans);
			while (pos != 0) {
				int to = prv[pos][k];
				if (to == -1 || !chk(pos, to, step)) {
					to = std::lower_bound(x.begin(), x.end(), x[pos] - step) - x.begin();
					ans += s[pos] - s[to];
					return false;
				} else {
					ans += s[pos] - s[to + 1];
					assert(mov(pos, to, step));
					if (ans < a[pos]) {
						if (!mov(pos, pos + 1, step)) {
							return false;
						}
						break;
					}
					ans += a[pos];
				}
				k = std::__lg(ans);
			}
			return pos != 0;
		};

		for (int i = 0; i < q; ++i) {
			i64 ans, y, step;
			std::cin >> ans >> y >> step;

			int pos = std::lower_bound(x.begin(), x.end(), y) - x.begin();
			int lptr = pos, rptr = pos;

			if (pos == n || x[pos] - y > step) {
				std::cout << ans << " \n"[i + 1 == q];
				continue;
			}
			step -= x[pos] - y;

			while (true) {
				i64 tmp = ans;
				if (!goNXT(ans, step, rptr)) {
					break;
				}
				{
					i64 d = x[rptr] - x[lptr];
					if (d > step) { break; }
					step -= d;
				}
				if (!goPRV(ans, step, lptr)) {
					break;
				}
				{
					i64 d = x[rptr] - x[lptr];
					if (d > step) { break; }
					step -= d;
				}
				if (ans == tmp) {
					break;
				}
			}
			std::cout << ans << " \n"[i + 1 == q];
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