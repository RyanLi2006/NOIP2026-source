#include <bits/stdc++.h>
int c, t;
long long com(long long a, long long b, long long p) {
	long long newa, newb;
	if (a % p == 0 && b % p == 0)
		newa = a, newb = b;
	else {
		newa = ((a / p) + 1) * p;
		newb = ((b / p) + 1) * p;
	}
	return (newa / p) * newb;
}
long long solve(long long a, long long b) {
	if (a < b)
		std::swap(a, b);
	if (a % b == 0)
		return a;
	long long ans = a * b;
	if (10 <= c && c <= 12) {
		return a * b;
	} else if (16 <= c && c <= 18) {
		long long p = a - b;
		ans = std::min(ans, com(a, b, p));
		return ans;
	} else {
		ans = a * b;
		for (int i = 2; i <= (a - b); i++) {
			if ((a - b) % i == 0)
				ans = std::min(ans, com(a, b, i));
		}
		return ans;
	}//正解 对a - b的所有因子跑 
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	std::cin >> c >> t;
	while (t--) {
		long long a, b;
		std::cin >> a >> b;
		std::cout << solve(a, b) << "\n";
	}
}
