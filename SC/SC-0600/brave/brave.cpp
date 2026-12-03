#include <bits/stdc++.h>

const int maxn = 600005;

long long a[maxn];
long long x[maxn];
int cnt[maxn];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);
	
	int c, t;
	std::cin >> c >> t;
	while(t--) {
		int n, q;
		std::cin >> n >> q;
		for(int i = 1; i <= n; i++) {
			std::cin >> a[i];
		}
		for(int i = 1; i <= n; i++) {
			std::cin >> x[i];
		}
		a[0] = 1000000000000000000;
		x[0] = -100000000000000000;
		a[n + 1] = 1000000000000000000;
		x[n + 1] =  100000000000000000;
		while(q--) {
			long long b, y, r;
			std::cin >> b >> y >> r;
			int to = 1;
			int L = std::lower_bound(x, x + n + 2, y) - x - 1;
			int R = std::upper_bound(x, x + n + 2, y) - x;
			while(r >= 0) {
				if(to == 1) {
					long long use = x[R] - y;
					y = x[R];
					r -= use;
					if(r >= 0) {
						if(b >= a[R]) {
							b += a[R];
							R++;
						} else {
							to = -1;
							if(++cnt[R] >= 2) {
								break;
							}
						}
					}
				} else {
					long long use = y - x[L];
					y = x[L];
					r -= use;
					if(r >= 0) {
						if(b >= a[L]) {
							b += a[L];
							L--;
						} else {
							to = 1;
							if(++cnt[L] >= 2) {
								break;
							}
						}
					}
				}
			}
			std::cout << b;
			for(int i = 0; i <= n + 1; i++) {
				cnt[i] = 0;
			}
			if(q) {
				std::cout << " ";
			}
		}
		std::cout << "\n";
	}
}