#include <iostream>
#include <vector>
#include <algorithm>

void solveC() {
	int n, q;
	std::cin >> n >> q;
	std::vector<long long> a(n + 1);
	for (int i = 1; i <= n; ++i) {
		std::cin >> a[i];
	}
	std::vector<long long> x(n + 1);
	for (int i = 1; i <= n; ++i) {
		std::cin >> x[i];
	}
	while (q--) {
		long long b, y, r;
		std::cin >> b >> y >> r;
		for (int i = 1; i <= n; ++i) {
			r -= (x[i] - y);
			if (r < 0) break;
			y = x[i];
			if (b < a[i]) break;
			b += a[i];
		}
		std::cout << b << ' ';
	}
	std::cout << '\n';
}

void bruteforce() {
	int n, q;
	std::cin >> n >> q;
	std::vector<long long> a(n + 1);
	for (int i = 1; i <= n; ++i) {
		std::cin >> a[i];
	}
	a[0] = 9e18;
	std::vector<long long> x(n + 1);
	for (int i = 1; i <= n; ++i) {
		std::cin >> x[i];
	}
	while (q--) {
		long long b, y, r;
		std::cin >> b >> y >> r;
		if (y > x[n]) {
			std::cout << b << ' ';
			continue;
		}
		int rid = std::upper_bound(x.begin() + 1, x.end(), y) - x.begin();
		int lid = rid - 1;
		bool defeat;
		while (true) {
			if (a[lid] > b && a[rid] > b) break;
			defeat = false;
			for (int i = rid; i <= n; ++i) {
				r -= (x[i] - y);
				if (r < 0) break;
				y = x[i];
				if (b < a[i]) {
					defeat = true;
					rid = i;
					break;
				}
				b += a[i];
			}
			if (r < 0 || !defeat) break;
			defeat = false;
			for (int i = lid; i >= 1; --i) {
				r -= (y - x[i]);
				if (r < 0) break;
				y = x[i];
				if (b < a[i]) {
					defeat = true;
					lid = i;
					break;
				}
				b += a[i];
			}
			if (r < 0 || !defeat) break;
		}
		std::cout << b << ' ';
	}
	std::cout << '\n';
}

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	int testcase, t;
	std::cin >> testcase >> t;
	
	while (t--) {
		if (testcase >= 15 && testcase <= 17) solveC();
		else bruteforce();
	}

	std::cout << std::flush;
	fclose(stdin);
	fclose(stdout);

	return 0;
}

