#include <bits/stdc++.h>

using i64 = long long;

int c, T;
i64 a, b;

inline i64 gcd(i64 a, i64 b) { return !b ? a : gcd(b, a % b); }
inline i64 lcm(i64 a, i64 b) { return a / gcd(a, b) * b; }

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr), std::cout.tie(nullptr);

  std::freopen("chord.in", "r", stdin);
  std::freopen("chord.out", "w", stdout);

	std::cin >> c >> T;

	while (T--) {
		std::cin >> a >> b;
		if (a == b) { std::cout << a << "\n"; continue; }
		if (a > b) std::swap(a, b);
		if (a == 1) { std::cout << b << "\n"; continue; }
		i64 delta = b - a;
		if (delta == 1) { std::cout << a * b << "\n"; continue; }
		i64 ans = lcm(a, b);
		for (int i = 1; 1ll * i * i <= delta; i++) {
			if (delta % i != 0) continue;
			i64 x = std::ceil((double) b / i) * i - b;
			i64 a1 = a + x, b1 = b + x;
			ans = std::min(ans, lcm(a1, b1));
			if (delta / i != i) {
				i64 d = delta / i;
				x = std::ceil((double) b / d) * d - b;
				a1 = a + x, b1 = b + x;
				ans = std::min(ans, lcm(a1, b1));
			}
		}
		std::cout << ans << "\n";
	}

	return 0;
}

