#include <iostream>
#include <algorithm>
#include <cstring>
#include <cstdio>

using ll = long long;
constexpr ll INF = 0x3f3f3f3f3f3f3f3f;

template<typename T>
inline T abs(T x) { return x > 0 ? x : -x; }

inline void solve() {
	int a, b;
	std::cin >> a >> b;
	if (a > b) std::swap(a, b);
	
	if (a == b) {
		std::cout << a << '\n';
		return;
	}
	
	int d = b - a;
	ll res = INF;
	
	auto update = [&](int g) {
		int cnt = (a - 1) / g + 1;
		ll x = 1ll * cnt * g - a;
		ll cur = 1ll * (a + x) / std::__gcd(a + x, b + x) * (b + x);
		res = std::min(res, cur);
	} ;
	
	for (int g = 1; g <= d / g; g++) {
		if (d % g) continue;
		update(g);
		update(d / g);
	}
	
	std::cout << res << '\n';
}

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, T;
	std::cin >> c >> T;
	
	while (T--) {
		solve();
	}
	
	return 0;
}