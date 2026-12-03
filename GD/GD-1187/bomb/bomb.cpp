#include <bits/stdc++.h>

using namespace std;
using ll = long long;
const int maxn = 2e5 + 10;
vector <int> g[maxn];
int fa[maxn][20], dep[maxn];
int a[maxn], b[maxn];
void dfs(int u, int p) {
	fa[u][0] = p; dep[u] = dep[p] + 1;
	for (int i = 1; i < 20; i++) fa[u][i] = fa[fa[u][i-1]][i-1];
	for (int v : g[u]) if (v != p) {
		dfs(v, u);
	}
}
int lca(int u, int v) {
	if (dep[u] < dep[v]) swap(u, v);
	for (int i = 19; i >= 0; i--) if (dep[fa[u][i]] >= dep[v]) u = fa[u][i];
	if (u == v) return u;
	for (int i = 19; i >= 0; i--) if (fa[u][i] != fa[v][i]) u = fa[u][i], v = fa[v][i];
	return fa[u][0]; 
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		int n, q;
		cin >> n >> q;
		int mx = 0, mx2 = 0;
		for (int i = 1; i <= n; i++) {
			cin >> a[i] >> b[i];
			if (a[i] > mx) mx2 = mx, mx = a[i];
			else mx2 = max(mx2, a[i]);
		}
		for (int i = 1; i < n; i++) {
			int u, v;
			cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		dfs(1, 0);
		while (q--) {
			int w, r;
			cin >> w >> r;
			cout << mx2 << " ";
		}
		cout << "\n";
	}
	return 0;
}

