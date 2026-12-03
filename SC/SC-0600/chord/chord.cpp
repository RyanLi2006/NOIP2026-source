#include <bits/stdc++.h>

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);
	
	int c, t;
	std::cin >> c >> t;
	while(t--) {
		long long a, b;
		std::cin >> a >> b;
		long long delta = std::abs(a - b);
		long long answer = a * b / std::__gcd(a, b);
		for(long long d = 1; d * d <= delta; d++) {
			/*
								  (a + x)(b + x)
			lcm(a + x, b + x) = -------------------
								gcd(|a - b|, a + x)
			
			枚举 gcd(|a - b|, a + x) = d
			*/
			if(delta % d == 0) {
				long long d1 = d;
				long long d2 = delta / d;
				long long x1 = (a + d1 - 1) / d1 * d1 - a;
				long long x2 = (a + d2 - 1) / d2 * d2 - a;
				answer = std::min(answer, (a + x1) * (b + x1) / d1);
				answer = std::min(answer, (a + x2) * (b + x2) / d2);
			}
		}
		std::cout << answer << "\n";
	}
}