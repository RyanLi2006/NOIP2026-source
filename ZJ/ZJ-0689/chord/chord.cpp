#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

int cid, T;

i64 a, b, d, ans;

i64 f (i64 x, i64 y) {
	return x * y / std::__gcd(x, y);
}

void work (i64 x) {
	i64 t = d / x;
	i64 l = (a + x - 1) / x;
	i64 add = l * x - a;
	i64 u = (a + add) / x * (b + add);
	ans = std::min(ans, u);
}

void solve() {
	std::cin >> a >> b;
	ans = f(a, b);

	d = std::abs(b - a);
	for (i64 i = 1; i <= sqrt(d); ++i) {
		if (d % i == 0) {
			work(i);
			if (i * i != d) {
				work(d / i);
			}
		}
	}
	std::cout << ans << "\n";
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);

	std::cin >> cid >> T;
	while (T--) {
		solve();
	}

	return 0;
}