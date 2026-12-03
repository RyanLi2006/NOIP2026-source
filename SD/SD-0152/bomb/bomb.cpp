#include <bits/stdc++.h>
#define debug(...) fprintf(stderr, __VA_ARGS__)

using namespace std; 

using ll = long long;
using ull = unsigned long long;
using uint = unsigned int;

constexpr int MaxN = 2000 + 10;

int cid;

int n, q;
int a[MaxN], b[MaxN];
vector<int> G[MaxN];

int f[MaxN][MaxN];
ll g[MaxN][MaxN];

int fa[MaxN];
void dfs(int u, int par, int rt) {
	fa[u] = par;
	for (auto v : G[u]) if (v != par) {
		f[rt][v] = min(b[v], f[rt][u] + a[v]);
		dfs(v, u, rt);
	}
}

void solve() {
	cin >> n >> q;
	
	for (int i = 0; i <= n + 1; i++) {
		G[i].clear();
	}
	
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	for (int i = 1; i <= n; i++)
		cin >> b[i];
	for (int i = 1, u, v; i < n; i++) {
		cin >> u >> v;
		G[u].emplace_back(v);
		G[v].emplace_back(u);
	}
	
	for (int rt = 1; rt <= n; rt++) {
		f[rt][rt] = min(a[rt], b[rt]);
		dfs(rt, 0, rt);
		priority_queue<pair<int, int>> Q;
		Q.emplace(f[rt][rt], rt);
		ll S = accumulate(f[rt] + 1, f[rt] + n + 1, 0ll);
		g[rt][0] = S;
		for (int k = 1; k <= n; k++) {
			int u = Q.top().second;
			g[rt][k] = g[rt][k - 1] - f[rt][u];
			for (auto v : G[u]) if (v != fa[u]) {
				Q.emplace(f[rt][v], v);
			}
		}
	}
	
	for (int u = 1; u <= n; u++)
		for (int k = 1; k <= n; k++)
			g[u][k] = max(g[u][k], g[u - 1][k]);
	
	while (q--) {
		int w, r;
		cin >> w >> r;
		int siz = w / 2 + 1;
//		debug(" siz = %d\n", siz);
		cout << g[n][siz] << '\n';
	}
}

signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T;
	cin >> cid >> T;
	while (T--) solve();
}

/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2
*/

/*
白鸟白鸟不要回头望
你要替我飞到那地方
一去那地方
那是你我共同故乡 
*/
