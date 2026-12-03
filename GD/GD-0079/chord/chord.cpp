#include <bits/stdc++.h>

long long a, b, ans;

void check(long long m, long long d) {
	long long x = (a + d - 1) / d * d - a;
	ans = std::min(ans, (a + x) * (b + x) / std::__gcd(a + x, b + x));
}
void solve() {
	std::cin >> a >> b;
	if (a < b)
		std::swap(a, b);
	if (a == b)
		return std::cout << a << '\n', void();
	long long m = a - b;
	ans = a * b / std::__gcd(a, b);
	for (long long d = 1; d * d <= m; ++d) {
		if (m % d == 0)
			check(m, d), check(m, m / d);
	}
	std::cout << ans << '\n';
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	std::cin.tie(0), std::cout.tie(0), std::ios::sync_with_stdio(false);
	
	int c, t;
	std::cin >> c >> t;
	while (t--)
		solve();
	
	return 0;
}
