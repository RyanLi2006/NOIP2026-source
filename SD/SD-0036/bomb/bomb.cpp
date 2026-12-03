#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#define int long long
using namespace std;

int c, T;

using i8 = char;
using u8 = unsigned char;
using i16 = short;
using u16 = unsigned short;
using i32 = signed;
using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;

constexpr int mod = 1e9 + 7;
constexpr int inf = 2e18;

inline int power(int a, int b, int c) {
	int res = 1;
	while (b) {
		if (b & 1) res = res * a % c;
		a = a * a % c, b >>= 1;
	} return res;
}

inline int inversion(int x) {
	return power(x, mod - 2, mod);
}

namespace Solver {
	inline int lcm(int a, int b) {
		return a / __gcd(a, b) * b;
	}
	
	constexpr int N = 1000010;
	
	vector<int> adj[N], adj2[N];
	
	int a[N], b[N], w, r, res, vis[N];
	
	struct Info {
		int id, val;
		inline bool operator<(const Info &r) const {
			return val > r.val;
		}
	};
	
	int deg[N], ban[N], n, q;
	pair<int, int> e[N];
	
	inline void dfs(int u, int wcnt, int rcnt) {
		vis[u] = 1;
		if (!wcnt && !rcnt) {
			priority_queue<Info> q;
			for (int i = 1; i <= n; ++i) deg[i] = ban[i] = 0, adj2[i].clear();
			for (int i = 1; i < n; ++i) {
				int a = e[i].first, b = e[i].second;
				if (!vis[a] && !vis[b]) {
					++deg[a], ++deg[b];
					adj2[a].emplace_back(b), adj2[b].emplace_back(a);
				}
			}
			int now_res = 0;
			for (int i = 1; i <= n; ++i)
				if (!vis[i] && deg[i] == 1) q.push({i, a[i]});
				else if (!vis[i] && !deg[i]) now_res += a[i];
			while (q.size()) {
				auto t = q.top().id; q.pop();
				if (ban[t]) continue;
				ban[t] = 1;
				int m1 = 0, m2 = 0;
				for (int &g : adj[t])
					if (!vis[g] && ban[g]) {
						if (m1 < a[g]) m2 = m1, m1 = a[g];
						else m2 = a[g];
					}
				now_res += min(b[t], a[t] + m1 + m2);
				for (int &g : adj[t]) {
					if (!vis[g]) {
						--deg[g];
						if (deg[g] == 1) q.push({g, a[g]});
						else if (!deg[g]) q.push({g, a[g]});
					}
				}
			}
			res = min(res, now_res);
			return;
		}
		if (wcnt) {
			for (int &v : adj[u]) {
				if (!vis[v]) {
					vis[v] = 1;
					dfs(v, wcnt - 1, rcnt);
					vis[v] = 0;
				}
			}
		}
		if (rcnt) {
			for (int i = 1; i <= n; ++i)
				if (vis[i])
					dfs(i, wcnt, rcnt - 1);
		}
		vis[u] = 0;
	}
	
	inline void solve(int tcid) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) adj[i].clear();
		for (int i = 1; i <= n; ++i) cin >> a[i] >> b[i];
		for (int i = 1; i < n; ++i) {
			int a, b; cin >> a >> b, e[i] = {a, b};
			adj[a].emplace_back(b), adj[b].emplace_back(a);
		}
		while (q--) {
			cin >> w >> r;
			res = inf;
			for (int i = 1; i <= n; ++i) dfs(i, w, r);
			cout << res << ' ';
		} cout << '\n';
	}
}

signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cout << fixed << setprecision(15);
	cin.tie(0)->sync_with_stdio(false);
	cin >> c >> T;
	for (int i = 1; i <= T; ++i) Solver::solve(i);
	return 0;
}


/*

0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

*/


/*

0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

*/

