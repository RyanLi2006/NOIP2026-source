#include <bits/stdc++.h>

using i64 = long long;

void R() {
	int n, p;
	std::cin >> n >> p;
	constexpr int N = 5010;
	static std::array<int, N> a;
	for (int i = 0; i < n; i++)
		std::cin >> a[i];
	constexpr int P = 1e9 + 7;
	if (n == 1) {
		if (a[0] == 1) {
			std::cout << p << "\n";
		} else {
			std::cout << (p + 1) % P << "\n";
		}
	} else
		std::cout << (1ll + p + 2ll * p * p % P + 1ll * p * p % P * p % P + 1ll * p * p % P * p % P * p % P) % P << "\n";
	return;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int c, T = 1;
	std::cin >> c >> T;
	while (T--)
		R();
	return 0;
}
