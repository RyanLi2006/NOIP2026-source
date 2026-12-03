// NOI =? NO Intensity

#include <algorithm>
#include <cstdint>
#include <iostream>
#include <vector>

using i32 = int32_t;
using i64 = int64_t;
using u32 = uint32_t;
using u64 = uint64_t;

std::vector<u64> f(u64 x) {
	std::vector<u64> ret;
	for (u64 i = 1; i * i <= x; ++i) {
		if (x % i == 0) {
			ret.emplace_back(i);
			if (i * i != x) {
				ret.emplace_back(x / i);
			}
		}
	}
	return ret;
}

u64 lgm(u64 x, u64 y) { // least ge-x multiplier of y
	return ((x - 1) / y + 1) * y;
}

u64 gcd(u64 x, u64 y) {
	if (x < y) {
		std::swap(x, y);
	}
	if (y == 0) {
		return x;
	}
	return gcd(y, x % y);
}

u64 lcm(u64 x, u64 y) {
	return x / gcd(x, y) * y;
}

void slv(u32 _C) {
	u64 a, b;
	std::cin >> a >> b;
	if (a < b) {
		std::swap(a, b);
	}
	if (a == b) {
		std::cout << a << std::endl;
		return;
	}
	u64 m = a - b, ans = -1ull;
	auto factors = f(m);
	for (auto it = factors.begin(); it != factors.end(); ++it) {
		u64 g = *it;
		// std::cerr << g << ' ' << lgm(a, g) << ' ' << lgm(b, g) << std::endl;
		ans = std::min(ans, lcm(lgm(a, g), lgm(b, g)));
	}
	std::cout << ans << std::endl;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	u32 _C, _T;
	std::cin >> _C >> _T;
	while (_T--) {
		slv(_C);
	}
	return 0;
}
