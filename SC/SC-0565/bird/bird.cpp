/*
应该需要寻找一下充要条件。

先思考 B 性质吧。

如果依次找到 x = 1, 2, 3, …… 在 b 中出现的位置，那么应该满足：


*/

#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
const int MAXN = 5005;

int n, p, a[MAXN];

long long qpow(long long x, int b) {
	long long y = 1;
	while (b) {
		if (b & 1) {
			y = y * x % mod;
		} 
		x = x * x % mod;
		b >>= 1;
	}
	return y;
}

namespace BF {
	void solve() {
		map<vector<int>, bool> vis;
		vector<int> A;
		for (int i = 1; i <= n; ++i) A.emplace_back(a[i]);
		queue<vector<int>> q;
		vis[A] = 1; q.push(A);
		
		while (q.size()) {
			auto u = q.front(); q.pop(); 
//			for (auto v : u) {
//				cout << v << " ";
//			}
//			cout << '\n';
			
			for (int x = 1; x <= n; ++x) {
				for (int l = 1; l <= x; ++l) {
					vector<int> _new = u;
					for (int j = l; j < x; ++j) _new[j - 1] = x;
					
					for (int r = x; r <= n; ++r) {
						_new[r - 1] = x;	
//						for (int j = l; j <= r; ++j) _new[j - 1] = x;
						if (vis.count(_new)) continue;
						vis[_new] = 1;
						q.push(_new);
					}
				}
			}
		}
//		cout << "SIZ : " << vis.size() << '\n';
		
		long long ans = 0;
		for (auto [u, f] : vis) {
//			for (auto v : u) cout << v << " ";
//			cout << '\n';
			int S = accumulate(u.begin(), u.end(), 0);
			(ans += qpow(p, S)) %= mod;
		}
		cout << ans << '\n';
	}	
};

namespace subB {
	long long f[MAXN];
	void solve() {
		for (int i = 0; i <= n; ++i) f[i] = 0;
		f[0] = 1;
		
		for (int r = 1; r <= n; ++r) {
			for (int l = 1; l <= r; ++l) {
				long long sum = 0;
				for (int k = l; k <= r; ++k) {
					(sum += qpow(p, 1LL * k * (r - l + 1))) %= mod; 
				}
				cout << l << " " << r << " " << sum << '\n';
				
				for (int k = 0; k < l; ++k) {
					(f[r] += f[k] * sum % mod) %= mod;
				}
			}
		}	
		long long ans = 0;
		for (int i = 0; i <= n; ++i) {
			(ans += f[i]) %= mod;
		}
		cout << ans << '\n';
	}
	
};

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, T; cin >> c >> T;
	while (T--) {
		cin >> n >> p;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
		}
		if (c >= 0 && c <= 2) { // 暴力
			BF::solve();
		} else if (c == 3) {
			
		} else if ((c >= 4 && c <= 5) || (c == 10) || (c >= 12 && c <= 13) || (c >= 20 && c <= 21)) {
			subB::solve();
		}
	}
	return 0;
}

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
1 2
0

0 4
1 2
0
2 2
0 0
3 2
0 0 0
4 2
0 0 0 0

3
35
1843

0 1
4 2
0 0 0 0

0 1
6 2
0 0 0 0 0 0 0 0
*/