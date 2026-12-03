#include <algorithm>
#include <iostream>
int c, t;
long long a, b;
long long gcd(long long a, long long b) {
	long long t;
	while (b) {
		t = a % b;
		a = b;
		b = t;
	}
	return a;
}
int main() {
	std::freopen("chord.in", "r", stdin);
	std::freopen("chord.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cin >> c >> t;
	while (t--) {
		std::cin >> a >> b;
		if (b > a) std::swap(a, b);
		if (10 <= c && c <= 12) {
			if (a == b) std::cout << a << '\n';
			else std::cout << a * b << '\n';
		} else {
			if (a == b) {
				std::cout << a << '\n';
				continue;
			}
//			long long t = a / b;
			// a + x = t * (b + x)  =>  x = (a - b * t) / (t - 1)
			long long ans = a / gcd(a, b) * b;
//			if (t > 1) ans = std::min(ans, a + (a - b * t) / (t - 1));
			for (long long x = 1; a + x <= ans; ++x) { 
				ans = std::min(ans, (a + x) / gcd(a + x, b + x) * (b + x));
			}
			std::cout << ans << '\n';
		}
	}
}
