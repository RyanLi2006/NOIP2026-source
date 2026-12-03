#include <bits/stdc++.h>

using i64 = long long;

void R(int c, int T) {
	int n, q;
	std::cin >> n >> q;
	constexpr int N = 500010;
	static std::array<i64, N> a, x;
	for (int i = 0; i < n; i++)
		std::cin >> a[i];
	for (int i = 0; i < n; i++)
		std::cin >> x[i];
	static std::array<i64, N> s;
	for (int i = 0; i < n; i++) {
		s[i + 1] = s[i] + a[i];
	}
	if (c >= 15 && c <= 17) {
		static std::array<i64, N> f;
		f[0] = a[0];
		for (int i = 1; i < n; i++) {
			f[i] = std::max(f[i - 1], a[i] - (f[i - 1] + s[i]));
		}
		while (q--) {
			i64 b, y, r;
			std::cin >> b >> y >> r;
			if (!q) {
				std::cerr << b << " " << y << " " << r << "\n";
			}
			y += r;
			int k1 = std::upper_bound(x.begin(), x.begin() + n, y) - x.begin();
			int k2 = std::upper_bound(f.begin(), f.begin() + n, b) - f.begin();
			b += s[std::min(k1, k2)];
			std::cout << b << " ";
		}
		std::cout << "\n";
		return;
	}
	while (q--) {
		i64 b, r, y;
		std::cin >> b >> y >> r;
		if (y > x[n - 1]) {
			std::cout << b << " ";
			continue;
		}
		int k = std::lower_bound(x.begin(), x.begin() + n, y) - x.begin();
		r -= x[k] - y;
		if (r < 0) {
			std::cout << b << " ";
			continue;
		}
		bool st = 0;
		int L = n, R = 0;
		while (r >= 0) {
			if ((c == 3 || (c >= 10 && c <= 12)) && b >= 30) {
				if (!st) {
					int t = std::upper_bound(x.begin(), x.begin() + n, x[k] + r) - x.begin() - 1;
					L = std::max(L, k);
					R = std::min(R, t + 1);
					b += s[t + 1] - s[k] - (s[R] - s[L]);
				} else {
					int t = std::lower_bound(x.begin(), x.begin() + n, x[k] - r) - x.begin();
					L = std::max(L, t);
					R = std::min(R, k + 1);
					b += s[k + 1] - s[t] - (s[R] - s[L]);
				}
				break;
			}
			if (k >= R || k < L) {
				if (b >= a[k]) {
					b += a[k];
					R = std::max(R, k + 1);
					L = std::min(L, k);
				} else
					st = !st;
			}
			if (!st) {
				if (k < n - 1) {
					r -= x[k + 1] - x[k];
					k++;
				} else
					break;
			} else {
				if (k > 0) {
					r -= x[k] - x[k - 1];
					k--;
				} else
					break;
			}
		}
		std::cout << b << " ";
	}
	std::cout << "\n";
	return;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int c, T = 1;
	std::cin >> c >> T;
	while (T--)
		R(c, T);
	return 0;
}
