//#define _GLIBCXX_DEBUG
#include <bits/stdc++.h>

using namespace std;
constexpr int mod = 1e9 + 7;
int n, p;
array<int, 5005> a;

int quick_pow(int x, int y) {
	int res = 1;
	while (y) {
		if (y & 1) {
			res = (int64_t) res * x % mod;
		}
		
		x = (int64_t) x * x % mod;
		y >>= 1;
	}
	return res;
}

void solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	
	if (n <= 6) {
		set<array<int, 6>> s;
		array<int, 6> tmp{};
		for (int i = 1; i <= n; ++i) {
			tmp[i - 1] = a[i];
		}
		auto dfs = [&s](auto&& self, array<int, 6>& a) {
			if (s.count(a)) {
				return;
			} else {
				s.insert(a);
				array<int, 6> tmp;
				for (int l = 0; l < n; ++l) {
					for (int r = l; r < n; ++r) {
						for (int k = l + 1; k <= r + 1; ++k) {
							tmp = a;
							for (int i = l; i <= r; ++i) {
								tmp[i] = k;
							}
							self(self, tmp);
						}
					}
				}
			}
		};
		dfs(dfs, tmp);
		
		int ans = 0;
		for (const auto& x: s) {
			int sum = 0;
			for (const int v: x) {
//				clog << v << ' ';
				sum += v;
			}
//			clog << '\n';
			ans = (ans + quick_pow(p, sum)) % mod;
		}
		cout << ans << '\n';
	}
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t;
	cin >> c >> t;
	for (int _ = 0; _ < t; ++_) {
		solve();
	}
	return 0;
}
