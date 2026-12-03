#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 2e5 + 5;

int c, T, n, q, a[N], b[N], ans = 0;
vector<int> g[N], vis;
bool del[N];

int calc() {
	int cost = 0;
	for (int i = 1; i <= n; ++i) {
		if (!del[i]) cost = max(cost, min(a[i], b[i]));
	}
	return cost;
}

void dfs(int u, int w, int r) {
	if (!w && !r) {
		ans = min(ans, calc());
		return;
	}
	del[u] = 1;
	vis.push_back(u);
	if (w > 0) {
		for (int v : g[u]) dfs(v, w - 1, r);
	}
	if (r > 0) {
		for (int v : vis) dfs(v, w, r - 1);
	}
	vis.pop_back();
	del[u] = 0;
	return;
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) {
		g[i].clear();
		cin >> a[i] >> b[i];
	}
	for (int u, v, i = 1; i < n; ++i) {
		cin >> u >> v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	for (int w, r; q--;) {
		cin >> w >> r;
		ans = 2e9;
		for (int i = 1; i <= n; ++i) dfs(i, w, r);
		cout << ans << '\n';
	}
	return;
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	for (cin >> c >> T; T--; solve());
	return 0;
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
