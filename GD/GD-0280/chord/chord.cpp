#include <iostream>
#include <algorithm>

typedef long long i64;

inline void solve() {
	i64 x, y; std::cin >> x >> y;
	if(x > y) std::swap(x, y);
	i64 ans = x * y / std::__gcd(x, y);
	i64 w = y - x;
	auto work = [&](i64 i) {
		i64 t = y % i;
		t = t ? i - t : 0;
		ans = std::min(ans, (x+t) * (y+t) / i);
	};
	for(i64 i = 1; i * i <= w; ++i) {
		if(w % i != 0) continue;
		work(i), work(w/i);
	}
	std::cout << ans << "\n";
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	std::ios::sync_with_stdio(0), std::cin.tie(0), std::cout.tie(0);
	int c, t; std::cin >> c >> t; while(t--) solve();
}
