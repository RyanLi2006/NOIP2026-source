#include<bits/stdc++.h>
using namespace std;

#define int long long
#define rep(i, a, b) for (int i = (a); i <= (b); ++ i)
#define repb(i, a, b) for (int i = (a); i >= (b); -- i)

const int INF = 1e17;
const int N = 1e5 + 10;
int C, T, n, q, a[N], b[N], in[N], vis2[N], vis[N], cnt, ans, c[N];
vector<int> e[N];

inline int get_cost() {
	queue<int> q;
	fill (in, in + n + 1, 0);
	fill (c, c + n + 1, 0);
	fill (vis2, vis2 + n + 1, 0);
	rep (i, 1, n) {
		for (int j : e[i]) if (!vis[j]) in[i] ++;
	}
	rep (i, 1, n) {
		if ((in[i] == 0 || in[i] == 1) && vis[i] == 0) q.push(i);
	}
	while (!q.empty()) {
		int u = q.front(); q.pop();
		vis2[u] = 1;
		vector<int> vec;
		for (int v : e[u]) {
			if (vis[v] || !vis2[v]) continue;
			vec.emplace_back(c[v]);
		}
		sort(vec.begin(), vec.end(), greater<int>());
		if (vec.size() == 0) c[u] = min(a[u], b[u]);
		if (vec.size() == 1) c[u] = min(a[u] + vec[0], b[u]);
		if (vec.size() > 1) c[u] = min(a[u] + vec[0] + vec[1], b[u]);
		for (int v : e[u]) {
			if (vis[v] || vis2[v]) continue;
			in[v] --;
			if (in[v] >= 0 && in[v] <= 1) {
				q.push(v);
				-- in[v];
			} 
		}
	}
	int pans = 0;
	rep (i, 1, n) pans = max(pans, c[i]);
	return pans; 
}

void dfs(int u, int w, int r, bool la) {
	bool keep = false;
	if (!vis[u]) {
		vis[u] = 1;
		++ cnt;
		keep = true;
	}
//	cout << u << '\n';
	if (w == 0 || cnt == n) {
		ans = min(ans, get_cost());
		if (keep) { vis[u] = 0; -- cnt; }
		return ;
	}
	for (int v : e[u]) {
		if (!vis[v] || (r <= 1 && ans == INF)) dfs(v, w - 1, r, false);
	}
	if (r > 0 && !la) {
		rep (i, 1, n) {
			if (vis[i]) dfs(i, w, r - 1, true);
		}
	}
//	ans = min(ans, get_cost());
	if (keep) { vis[u] = 0; -- cnt; }
}

signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> C >> T;
//	cout << C << ' ' << T << '\n';
	while (T--) {
		cin >> n >> q;
		rep (i, 1, n) e[i].clear();
		rep (i, 1, n) cin >> a[i] >> b[i];
		rep (i, 1, n - 1) {
			int u, v; cin >> u >> v;
			e[u].emplace_back(v); e[v].emplace_back(u);
		}
		while (q--) {
			int w, r; cin >> w >> r;
			ans = INF;
			rep (i, 1, n) {
				dfs(i, w, r, true);
			}
			cout << ans << ' ';
		}
		cout << '\n';
	}
	return 0;
}
