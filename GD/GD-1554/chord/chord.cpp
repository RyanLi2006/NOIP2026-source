#include <bits/stdc++.h>
#define int long long

int c, T, a, b;

signed main() {
	freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout); 
	std::cin >> c >> T;
	while (T --) {
		std::cin >> a >> b;
		int x = abs(a - b), ans = a * b / std::__gcd(a, b);
		for (int i = 1; i * i <= x; i ++) {
			if (x % i == 0) {
				int x1 = ((x - 1) / i + 1) * i;
				int x2 = ((x - 1) / (x / i) + 1) * (x / i);
				if (x1 < std::max(a, b)) x1 = ((std::max(a, b) - 1) / i + 1) * i - std::max(a, b);
				if (x2 < std::max(a, b)) x2 = ((std::max(a, b) - 1) / (x / i) + 1) * (x / i) - std::max(a, b);
				
				ans = std::min(ans, std::min((a * b + x1 * (a + b) + x1 * x1) / i, (a * b + x2 * (a + b) + x2 * x2) / (x / i)))	;
//				std::cout << (a * b + x1 * (a + b) + x1 * x1) / i 
//						<< " " << (a * b + x2 * (a + b) + x2 * x2) / (x / i) << "1=1=1=1\n";
			}
		}
		std::cout << ans << "\n";
	}
	
	return 0;
}
/*
0 1
5 11
*/
