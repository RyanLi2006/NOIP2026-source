#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <cmath>

namespace {
	typedef long long lnt;
	
	const int inf = 0x3f3f3f3f;
	const int mod = 998244353;
	
	const int max_n = 1e5 + 10;
}

lnt updiv(lnt x, lnt y) {
	return (x + y - 1) / y;
}

lnt gcd(lnt x, lnt y) {
	return y == 0 ? x : gcd(y, x % y);
}

void solve() {
	lnt ox, oy; std::cin >> ox >> oy;
	lnt ans = lnt(inf) * inf;
	if (ox > oy) std::swap(ox, oy);
	auto get_res = [&ans](lnt x, lnt y, lnt d) {
		lnt t = updiv(y, d) * d;
		lnt a = t - y;
		y = t, x = a + x;
		lnt lcm = y / gcd(x, y) * x;
		ans = std::min(ans, lcm);		
	};
	
	if (ox != oy) {
		lnt _d = oy - ox;		
		for (lnt d1 = 1; d1 * d1 <= _d; ++d1) {
			if (_d % d1 == 0) {
				get_res(ox, oy, d1);	
				get_res(ox, oy, _d / d1);	
			}
		}
	} else {
		ans = ox;
	}
	
	std::printf("%lld\n", ans);
}

int main() {
	std::freopen("chord.in", "r", stdin);
	std::freopen("chord.out", "w", stdout);
	
	std::cin.tie(nullptr)->sync_with_stdio(false);
	
	int c, T = 1; std::cin >> c >> T;
	for (int i = 0; i < T; ++i) {
		solve();
	}
	
	return 0;
}

