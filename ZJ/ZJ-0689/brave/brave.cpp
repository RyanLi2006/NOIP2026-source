#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

const int N = 5e5 + 10;

int cid, T;

int n, q;
int lg[N];

i64 a[N], x[N], s[N];

i64 st[N][20];

i64 rmq (int l, int r) {
	int k = lg[r - l + 1];
	return std::max(st[l][k], st[r - (1 << k) + 1][k]);
}

int dt;

void solve() {
	std::cin >> n >> q;
	lg[0] = -1;
	for (int i = 1; i <= n; ++i) {
		std::cin >> a[i];
		s[i] = s[i - 1] + a[i];
		st[i][0] = a[i];
		lg[i] = lg[i >> 1] + 1;
	}
	for (int j = 1; j <= 19; ++j) {
		for (int i = 1; i + (1 << j) - 1 <= n; ++i) {
			st[i][j] = std::max(st[i][j - 1], st[i + (1 << j - 1)][j - 1]);
		}
	}
	for (int i = 1; i <= n; ++i) {
		std::cin >> x[i];
	}
	x[n + 1] = x[n], x[0] = x[1];

	++dt;
	// if (dt == 99741) {
	// 	std::cerr << n << ' ' << q << std::endl;
	// 	for (int i = 1; i <= n; ++i) std::cerr << a[i] << ' ';
	// 	std::cerr << std::endl;
	// 	for (int i = 1; i <= n; ++i) std::cerr << x[i] << ' ';
	// 	std::cerr << std::endl;
	// }
	while (q--) {
		i64 b, y, t;
		std::cin >> b >> y >> t;
		// if (dt == 99741) std::cerr << b << ' ' << y << ' ' << t << std::endl;

		int p2 = std::upper_bound(x + 1, x + n + 1, y) - x;
		int p1 = p2 - 1;

		int dir = 1, cnt = 0;
		// std::cout << "Ca" << std::endl;
		for (int tmp = 1; ; ++tmp) {
			// std::cout << dir << ' ' << p1 << ' ' << p2 << ' ' << t << ' ' << b << std::endl;
			if (dir) {
				if (p2 == n + 1) {
					break;
				}

				int l = p2, r = n, mid = 0, nxt = n + 1;
				while (l <= r) {
					mid = l + r >> 1;
					if (rmq(l, mid) > b) {
						nxt = mid;
						r = mid - 1;
					} else {
						l = mid + 1;
					}
				}
				if (t < x[nxt] - y) {
					int z = std::upper_bound(x + 1, x + n + 1, y + t) - x - 1;
					z = std::min(z, nxt - 1);
					b += std::max(0LL, s[z] - s[p2 - 1]);
					break;
				} else {
					t -= (x[nxt] - y);
					b += std::max(0LL, s[nxt - 1] - s[p2 - 1]);
					y = x[nxt];
				}
				if (nxt == n + 1) {
					break;
				}
				if (nxt == p2) {
					++cnt;
					dir = 0;
				} else {
					cnt = 0;
				}
				p2 = nxt;
			} else {
				if (p1 == 0) {
					break;
				}

				int l = 1, r = p1, mid = 0, nxt = 0;
				while (l <= r) {
					mid = l + r >> 1;
					if (rmq(mid, r) > b) {
						nxt = mid;
						l = mid + 1;
					} else {
						r = mid - 1;
					}
				}
				if (t < y - x[nxt]) {
					int z = std::lower_bound(x + 1, x + n + 1, y - t) - x;
					z = std::max(z, nxt);
					b += std::max(0LL, s[p1] - s[z - 1]);
					break;
				} else {
					t -= (y - x[nxt]);
					b += std::max(0LL, s[p1] - s[nxt]);
					y = x[nxt];
				}
				if (nxt == 0) {
					break;
				}
				if (nxt == p1) {
					++cnt;
					dir = 1;
				} else {
					cnt = 0;
				}
				p1 = nxt;
			}
			if (cnt >= 2) {
				break;
			}
		}
		std::cout << b << ' ';
	}
	std::cout << std::endl;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);

	std::cin >> cid >> T;
	// clock_t stt = clock();
	while (T--) {
		solve();
	}
	// std::cerr << clock() - stt << std::endl;

	return 0;
}