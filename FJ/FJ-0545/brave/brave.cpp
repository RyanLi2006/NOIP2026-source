#include <bits/stdc++.h>

using std::cin;
using std::cout;
using std::cerr;

template <typename T>
using U = std::make_unsigned_t<T>;
using ll = long long;
using i128 = __int128_t;
using u128 = __uint128_t;

constexpr int N = 5e5 + 5;

int a[N]; ll x[N];
ll sm[N];
ll f[N], g[N];

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		int n, Q;
		cin >> n >> Q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		x[0] = LLONG_MIN / 3, x[n + 1] = LLONG_MAX / 3;
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		for (int i = 1; i <= n; i++) {
			sm[i] = sm[i - 1] + a[i];
		}
		while (Q--) {
			ll b; int y; ll r;  // 难度 位置 时间 
			cin >> b >> y >> r;
			int p = std::lower_bound(x + 1, x + n + 1, y) - x;
			f[p - 1] = LLONG_MIN;
			for (int i = p; i <= n; i++) {
				f[i] = std::max(f[i - 1], a[i] - sm[i - 1]);
			}
			g[p] = LLONG_MIN;
			for (int i = p - 1; i >= 1; i--) {
				g[i] = std::max(g[i + 1], a[i] + sm[i]);
			}
			ll bt = 0, bf = 0;
			bool c = false, d = false, dir = true;
			while (true) {
				if (dir) {
					int q = std::upper_bound(f + p, f + n + 1, b - sm[p - 1]) - f;
					// 你顶多取到 q - 1 了，但你到 q 才返回 
					if (2 * (x[q] - y) >= r) {
						int s = p, t = q - 1;  // 二分最后一个可到达的，只考虑时间 
						while (s <= t) {
							int mid = s + t >> 1;
							if (x[mid] - y <= r) {
								s = mid + 1;
							} else {
								t = mid - 1;
							}
						}
						b += std::max(bt, sm[t] - sm[p - 1]);
						break;
					} else {
						r -= 2 * (x[q] - y);
					}
					if (c && bt == sm[q - 1] - sm[p - 1]) {
						b += bt;
						break;
					}
					c = true;
					b += (bt = sm[q - 1] - sm[p - 1]) - bf;
				} else {
					int lo = 1, hi = p - 1;
					while (lo <= hi) {
						int mid = lo + hi >> 1;
						if (g[mid] > b + sm[p - 1]) {
							lo = mid + 1;
						} else {
							hi = mid - 1;
						}
					}
					// 你顶多取到 hi + 1 了，但你到 hi 才返回 
					if (2 * (y - x[hi]) >= r) {
						int s = hi + 1, t = p - 1;
						while (s <= t) {
							int mid = s + t >> 1;
							if (y - x[mid] <= r) {
								t = mid - 1;
							} else {
								s = mid + 1;
							}
						}
						b += std::max(bf, sm[p - 1] - sm[s - 1]);
						break;
					} else {
						r -= 2 * (y - x[hi]);
					}
					if (d && bf == sm[p - 1] - sm[hi]) {
						b += bf;
						break;
					}
					d = true;
					b += (bf = sm[p - 1] - sm[hi]) - bt;
				}
				dir ^= 1;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
