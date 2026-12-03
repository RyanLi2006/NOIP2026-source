#include <iostream>

long long gcd(long long a, long long b) {
	if (!b) {
		return a;
	}
	return gcd(b, a % b);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	int test = 0;
	int t = 0;
	std::cin >> test >> t;
	
	while (t--) {
		long long a = 0;
		long long b = 0;
		std::cin >> a >> b;
		if (a > b) {
			std::swap(a, b);
		}
		b -= a;
		
		if (!b) {
			std::cout << a << '\n';
			continue;
		}
		
		long long ans = a * (a + b);
		
		if (a <= b) {
			for (long long i = 2; i * i <= b; ++i) {
				if (b % i == 0) {
					if (a <= i) {
						ans = std::min(ans, b + i);
					}
					if (a <= b / i) {
						ans = std::min(ans, b + b / i);
					}
				}
			}
		}
		ans = std::min(ans, b * ((a + b - 1) / b) * ((a + b - 1) / b + 1));
		
		std::cout << ans << '\n';
	}
	
	return 0;
}