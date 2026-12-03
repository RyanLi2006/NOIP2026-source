#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 2e5 + 5;
int n, q, r, dis[MAXN], ans1, ans2, maxn, a[MAXN], b[MAXN];
vector<int> g[MAXN];
inline void dfs(int x, int fa) {
	if(dis[x] >= maxn) maxn = dis[x], r = x;
	for(auto v : g[x]) {
		if(v == fa) continue;
		dis[v] = dis[x] + 1;
		dfs(v, x);
	}
}
inline void solve() {
	cin >> n >> q;
	int ans1 = 0, ans2 = 0;
	for(int i = 1; i <= n; i ++) g[i].clear();
	for(int i = 1; i <= n; i ++) {
		cin >> a[i] >> b[i];
		ans1 = max(ans1, b[i]);
	}
	for(int i = 1, u, v; i < n; i ++) {
		cin >> u >> v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	dis[1] = 0;
	dfs(1, 0); dis[r] = 0, maxn = 0;
	dfs(r, 0); ans2 = 2 * (n - 1) - maxn;
	for(int i = 1, w, r; i <= q; i ++) {
		cin >> w >> r;
		if(w + r >= ans2) cout << 0 << ' ';
		else cout << ans1 << ' ';
	}
	cout << '\n';
}
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T; cin >> c >> T; while(T --) solve();
	return 0;
}
