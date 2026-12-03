#include <iostream>

#define int long long

template<typename T>
inline void swap(T& a, T& b) {
	T tmp = a;
	a = b;
	b = tmp;
}

int gcd(int x, int y) {
	if (y == 0) return x;
	return gcd(y, x % y);
}

void solve() {
	int a, b;
	std::cin >> a >> b;
	if (a < b) swap(a, b);
	
	int d = a - b;
	if (d == 0) {
		std::cout << a << '\n';
		return;
	} else if (d == 1) {
		std::cout << a * b << '\n';
	} else if (d > b) {
		for (int i = 1; i <= d; ++i) {
			if (!(d % i) && i >= b) {
				a += i - b;
				b = i;
				break;
			}
		}
		std::cout << (a * b / gcd(a, b)) << '\n';
	} else if (!(a % d) && !(b % d)) {
		std::cout << (a * b / gcd(a, b)) << '\n';
	} else {
		int delta = (b + d - 1) / d * d - b;
		a += delta;
		b += delta;
		std::cout << (a * b / gcd(a, b)) << '\n';
	}
}

signed main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, t;
	std::cin >> c >> t;
	while (t--) {
		solve();
	}
	
	std::cout << std::flush;
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
