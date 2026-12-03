/**
 * @file NOIP 2026
 *       Problem D. bomb
 * @author BJ-0073
 *         LG-1014842 liuli688
 * @date 2026/11/28
*/

// I can feel the rain upon my skin
// It covers everything
// But it's too late now
// I remember everything
// How careless we could be
//
// But it's too late now
// I remember you
// And me
//
// Leave All Behind - rider

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 10;
int C, T, n, q, a[N], b[N], c[N], deg[13], ans;
basic_string<int> G[N], F[N]; queue<int> que;
set<int> h; int vvis = 0;
#define vis(x) (vvis >> (x) & 1)
void topu() {
	memset(deg, 0, sizeof deg);
	memset(c, 0, sizeof c);
	for (int i = 1; i <= n; ++i) F[i].clear();
	for (int u = 1; u <= n; ++u)
		for (auto v : G[u])
			if (!vis(u) && !vis(v)) {
				F[u].push_back(v);
				++deg[u];
			}
	for (int i = 1; i <= n; ++i)
		if (deg[i] <= 1 && !vis(i))
			que.push(i);
	while (que.size()) {
		auto u = que.front(); que.pop();
		deg[u] = 0;
		basic_string<int> x;
		for (auto v : F[u])
			if (!vis(v) && deg[v] <= 0)
				x.push_back(c[v]);
		sort(x.begin(), x.end(), greater<int>());
		if (x.size() >= 2)
			c[u] = a[u] + x[0] + x[1];
		else if (x.size() == 1)
			c[u] = a[u] + x[0];
		else c[u] = a[u];
		c[u] = min(c[u], b[u]);
		for (auto v : F[u])
			if (--deg[v] == 1)
				que.push(v);
	}
	ans = min(ans, *max_element(c + 1, c + n + 1));
	// for (int i = 1; i <= n; ++i)
	// 	cerr << vis(i);
	// for (int i = 1; i <= n; ++i)
	// 	cerr << ' ' << c[i];
	// for (int i = 1; i <= n; ++i)
	// 	cerr << ' ' << a[i];
	// cerr << '\n';
}
void dfs(int u, int w, int r) {
	// cerr << "dfs " << u << ' ' << w << ' ' << r << '\n';
	auto vis_ = vvis;
	vvis |= 1 << u;
	if (w == 0 && r == 0 && h.find(vvis) == h.end()) {
		h.insert(vvis);
		topu();
		vvis = vis_;
		return ;
	}
	if (w)
		for (auto v : G[u])
			dfs(v, w - 1, r);
	if (r)
		for (int i = 1; i <= n; ++i)
			if (vis(i))
				dfs(i, w, r - 1);
	vvis = vis_;
}

signed main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	for (cin >> C >> T; T--; ) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i)
			cin >> a[i] >> b[i];
		for (int i = 1, u, v; i < n; ++i) {
			cin >> u >> v;
			G[u].push_back(v);
			G[v].push_back(u);
		}
		for (int w, r; q--; ) {
			// cerr << "OK\n";
			cin >> w >> r; ans = 1e9;
			for (int i = 1; i <= n; ++i)
				dfs(i, w, r);
			cout << ans << ' ';
			h.clear();
		}
		cout << '\n';
		for (int i = 1; i <= n; ++i)
			G[i].clear();
	}
	return 0;
}