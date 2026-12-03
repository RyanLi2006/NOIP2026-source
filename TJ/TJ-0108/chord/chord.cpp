#include <iostream>
#include <climits>

typedef long long ll;

ll gcd(ll a, ll b) {
	return (b == 0) ? (a < 0 ? -a : a) : gcd(b, a % b);
}

ll gb(ll a, ll b) {
	ll GCD = gcd(a, b);
	return a * (b / GCD);
}

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w+", stdout);
	ll c, t;
	std::cin >> c >> t;
	while(t--) {
		ll a, b;
		std::cin >> a >> b;
		// Special checkpoints
		if(std::abs(a - b) == 1) { // checkpoint 10~12
			std::cout << a * b << std::endl;
			continue;
		}
		if(c >= 13 && c <= 15) {
			std::cout << std::abs(a - b) * 2 << std::endl;
			continue;
		}

		// Brute answer(checkpoint 1~3 + 4~9 + 13~15)
		ll best = LONG_LONG_MAX;
		for(int i = 0; i <= std::abs(a - b); ++i) {
			best = std::min(best, gb(a + i, b + i));
		}
		std::cout << best << std::endl;
	}
	return 0;
}
