#include<bits/stdc++.h>
using namespace std;
#define int long long
int n, q;
vector<int> a, b;
vector<vector<int>> edges;
int ans;
vector<bool> vis;
void dfs(int x, int w, int r)
{
	if (!w && !r) {
		auto tp = vis;
		int ttp = 0;
		vector<int> x(n + 1);
		for (int i = 1; i <= n; i++) {
			if (!vis[i]) {
				x[i] = a[i];
			}
		}
		for (int i = 1; i <= n; i++) {
			bool f = 0;
			vector<int> v;
			for (int j = 1; j <= n; j++) {
				if (vis[j]) {
					continue;
				}
				v.clear();
				int cnt = 0;
				for (auto nex : edges[j]) {
					if (!vis[nex]) {
						cnt++;
					}
					v.push_back(nex);
				}
				if (cnt > 1) {
					continue;
				}
				for (int l = 0; l < 2 && l < v.size(); l++) {
					x[j] += x[v[l]];
				}
				x[j] = min(x[j], b[j]);
				ttp = max(ttp, x[j]);
			}
			if (!f) {
				break;
			}
		}
		ans = min(ans, ttp);
		return;
	}
	if (r) {
		for (int i = 1; i <= n; i++) {
			if (i != x && vis[i]) {
				dfs(i, w, r - 1);
			}
		}
	}
	if (w) {
		for (auto nex : edges[x]) {
			bool ff = vis[nex];
			vis[nex] = 1;
			dfs(nex, w - 1, r);
			if (!ff) {
				vis[nex] = 0;
			}
		}
	}
}
void solve()
{
	cin >> n >> q;
	a.resize(n + 1), b.resize(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> a[i] >> b[i];
	}
	edges.resize(n + 1);
	for (int i = 0; i < n - 1; i++) {
		int u, v;
		cin >> u >> v;
		edges[u].push_back(v);
		edges[v].push_back(u);
	}
	while (q--) {
		int w, r;
		cin >> w >> r;
		ans = LLONG_MAX;
		for (int i = 1; i <= n; i++) {
			vis[i] = 1;
			dfs(i, w, r);
			vis[i] = 0;
		}
		cout << ans << '\n';
	}
}
signed main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}