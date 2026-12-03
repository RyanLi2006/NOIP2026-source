#include <bits/stdc++.h>
#define int int64_t

int c, t, a, b;

int gcd(int a, int b) {
	if (a == 0) return b;
	if (b == 0) return a;
	return gcd(b % a, a);
}

std::vector<int> factores;
void decomposite(int n) {
	factores.clear();
	
	for (int i = 1; i * i <= n; i++)
		if (n % i == 0) {
			factores.push_back(i);
			if (i * i != n) factores.push_back(n / i);
		}
		
	std::sort(factores.begin(),
		factores.end());
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);	
	
	std::cin >> c >> t;
	
	while (t -- ) {
		std::cin >> a >> b;
		if (a > b) std::swap(a, b);
		
		int diff = b - a;
		decomposite(diff);
		int ans = a / gcd(a, b) * b;
		
		for (auto fac : factores) {
			int mod = a % fac;
			int add = fac - mod;
			ans = std::min(ans, 
				(a + add) / gcd(a + add, b + add) * (b + add));
		}		
		
		std::cout << ans << "\n";
	}
	
	return 0;
}
