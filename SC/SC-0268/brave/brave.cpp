#include<bits/stdc++.h>
#define final const
#define int long
#define long long long
using String = std::string;
final int N = 5e5;

int n, q;
long a[N + 5], x[N + 5];

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	std::cin.tie(nullptr) -> sync_with_stdio(false);
	int c, T;
	
	std::cin >> c >> T;
	while (T--) {
		std::cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			std::cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			std::cin >> x[i];
		}
		x[0] = x[1]; x[n + 1] = x[n];
		long b;
		int y;
		long t;
		for (int i = 1; i <= q; i++) {
			t = 0;
			std::cin >> b >> y >> t;
			int s = std::lower_bound(x + 1, x + 1 + n, y) - x;
			long l = s - 1, r = s, now = s, pre = 0;
			bool tw = true;
			if ((s != 1 + n && t < x[r] - y) || y > x[n]) {
				std::cout << b << ' ';
				continue;
			} else {
				t -= x[r] - y;
				while (t > 0) {
					if (now == n + 1 || now == 0) {
						break;
					}
					int tmp = now;
					if (b >= a[now]) {
						if (tw) {
							now = ++r;
							b += a[r - 1];
							if (t >= x[r] - x[r - 1]) {
								t -= x[r] - x[r - 1];
							} else {
								t = -1;
							}
						} else {
							now = --l;
							b += a[l + 1];
							if (t >= x[l + 1] - x[l]) {
								t -= x[l + 1] - x[l];
							} else {
								t = -1;
							}
						}
					} else {
						if (tw) {
							tw = false;
							now = l;
						} else {
							tw = true;
							now = r;
						}
						if (t >= x[r] - x[l]) {
							t -= x[r] - x[l];
						} else {
							t = -1;
						}
						if (pre == now) {
							break;
						}
					}
					pre = tmp;
				}
				
				if (b >= a[now] && t == 0) {
					if (tw) {
						b += a[r];
					} else {
						b += a[l + 1];
					}
				} 
			}
			std::cout << b << ' ';
		}
		std::cout << '\n';
	}
	
	return 0;
}