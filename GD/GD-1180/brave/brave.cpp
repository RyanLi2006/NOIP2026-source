// Created by YoungL
// Date: 11/28/2026
#include <bits/stdc++.h> 
//#define ONLINE_JUDGE
#define FILENAME "brave"

using ll = long long; 
constexpr int N = 5e5 + 5;
constexpr int M = 31;
constexpr int L = 20;
int c, t;
int n, q;
ll x[N];
ll a[N];
ll d[N];
ll s[N];
std::map<ll, int> map;

int next[N];
int prev[N];

void solve() {
	std::cin >> n >> q;
	map.clear();
	for (int i = 1; i <= n; ++i) {
		std::cin >> a[i];
	}
	for (int i = 1; i <= n; ++i) {
		std::cin >> x[i];
		map[x[i]] = i;
	}
	if (c <= 1 or (4 <= c and c <= 6)) {
		// special A
		std::bitset<N> vis;
		while (q--) {
			ll b, y, r;
			std::cin >> b >> y >> r;
			vis.reset();
			
			int dir = 1;
			for (int i = 1; i <= r; ++i) {
				y += dir;
				if (map.count(y)) {
					int now = map[y];
					if (vis[now]) continue;
					else {
						if (b >= a[now]) {
							b += a[now];
							vis[now] = 1;
						} else {
							dir *= -1;
						}
					}
				}
			}
			std::cout << b << " \n"[q == 0];
		}
	} else if ((15 <= c and c <= 17)) {
		for (int i = 1; i <= n; ++i) {
			s[i] = s[i - 1] + a[i];
			d[i] = a[i] - s[i - 1];
			d[i] = std::max(d[i], d[i - 1]);
		}
		
		while (q--) {
			ll b, y, R;
			std::cin >> b >> y >> R;
			
			int l = 1, r = n;
			while (l <= r) {
				int mid = (l + r) >> 1;
				ll time = x[mid] - y;
				if (b >= d[mid] and time <= R) {
					l = mid + 1;
				} else {
					r = mid - 1;
				}
			}
			
			int final = l - 1;
			b += s[final];
			std::cout << b << " \n"[q == 0];
		}
	} else {
		std::bitset<N> vis;
		std::vector<int> modi;
		std::vector<int> viso;
		for (int i = 1; i <= n; ++i) {
			next[i] = i + 1;
			prev[i] = i - 1;
		}
		while (q--) {
//			vis.reset();
			ll b, y, R;
			std::cin >> b >> y >> R;
			int dir = 1;
			int l = int (std::lower_bound(x + 1, x + 1 + n, y) - x - 1);
			int r = l + 1;
			while (R > 0) {
				if (dir == 1) {
					if (r > n) break;
					ll need = x[r] - y;
					if (need > R) {
						break;
					}
					R -= need;
					y = x[r];
					
					if (b >= a[r]) {
						b += a[r];
						next[prev[r]] = next[r];
						prev[next[r]] = prev[r];
						modi.push_back(next[r]);
						modi.push_back(prev[r]);
						r = next[r];
					} else {
						dir *= -1;
						if (vis[r]) break;
						vis[r] = 1;
						viso.push_back(r);
					}
				} else {
					if (l < 1) break;
					ll need = y - x[l];
					if (need > R) {
						break;
					}
					R -= need;
					y = x[l];
					
					if (b >= a[l]) {
						b += a[l];
						next[prev[l]] = next[l];
						prev[next[l]] = prev[l];
						modi.push_back(next[l]);
						modi.push_back(prev[l]);
						l = prev[l];
					} else {
						dir *= -1;
						if (vis[l]) break;
						vis[l] = 1;
						viso.push_back(l);
					}
				}
			}
			
			for (auto i : modi) {
				next[i] = i + 1;
				prev[i] = i - 1;
			}
			for (auto i : viso) {
				vis[i] = 0;
			}
			
			modi.clear();
			viso.clear();
			
			std::cout << b << " \n"[q == 0];
		}
	}
//	std::cout << "\n";
}

int main() {
#ifndef ONLINE_JUDGE
	freopen(FILENAME ".in", "r", stdin);
	freopen(FILENAME ".out", "w", stdout);
#endif

	std::cin.tie(0);
	std::cout.tie(0);
	std::ios::sync_with_stdio(0);
	
	std::cin >> c >> t;
	while (t--) solve();
	
	return 0;
}

