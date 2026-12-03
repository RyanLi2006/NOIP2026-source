#include <bits/stdc++.h>

int _c;

namespace Qwarth {

using i64 = long long;

i64 gcd(i64 x, i64 y) {
	return y ? gcd(y, x % y) : x;
}

void main() {
	i64 a, b;
	std::cin >> a >> b;
	if (a > b) {
		std::swap(a, b);
	}
	if (b % a == 0) {
		std::cout << b << '\n';
		return;
	}
	i64 c = b - a;
//	if (a < c) {
//		std::cout << b + (c - a) << '\n';
//		return;
//	}
//	if (b - a == 1) {
//		std::cout << a * b << '\n';
//		return;
//	}
	i64 x = 0;
	for (i64 i = 1; i * i <= c; ++i) {
		if (!(c % i)) {
			if (a < i) {
				if (x == 0) {
					x = i - a;
				} else {
					x = std::min(x, i - a);
				}
			}
			if (a < (c / i)) {
				if (x == 0) {
					x = (c / i) - a;
				} else {
					x = std::min(x, (c / i) - a);
				}
			}
		}
	}
	if (!x) {
		x = ceil((a + c - 1) / c) * c - a;
	}
	a += x;
	b += x;
	i64 g = gcd(a, b);
//	std::cout << "! " << c << ' ' << x << '\n';
//	std::cout << "? " << a << ' ' << b << '\n';
	std::cout << a / g * b << '\n';
	return;
}
}  // namespace Qwarth

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int _T = 1;
	std::cin >> _c >> _T;
	while (_T--) {
		Qwarth::main();
	}
	return 0;
}
