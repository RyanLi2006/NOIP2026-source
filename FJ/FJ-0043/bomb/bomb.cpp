#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

int C, T, n, q, a[200005], b[200005];
vector <int> sons[200005];
void add(int u, int v) {
	sons[u].push_back(v);
}
int s[200005], cnt;
void dfs(int u, int fa) {
	cnt++;
	for (int i = 0; i < (int)sons[u].size(); i++) {
		int v = sons[u][i];
		if (v == fa || !s[v]) continue;
		dfs(v, u);
	}
}
int dep[200005];
vector <int> cc;
int dfs2(int u, int fa) {
	int Max = dep[u];
	vector <int> c;
	for (int i = 0; i < (int)sons[u].size(); i++) {
		int v = sons[u][i];
		if (v == fa || !s[v]) continue;
		dep[v] = dep[u] + 1;
		int res = dfs2(v, u);
		c.push_back(res);
		Max = max(Max, res);
	}
	bool f = 0;
	for (int i : c) {
		if (i == Max && !f) f = 1;
		else cc.push_back(i - dep[u]);
	}
	return Max;
} 
int vis[200005];
vector <int> now;
void dfs3(int u, int fa) {
	now.push_back(u);
	vis[u] = 1;
	for (int i = 0; i < (int)sons[u].size(); i++) {
		int v = sons[u][i];
		if (v == fa || s[v]) continue;
		dfs3(v, u);
	}
}
int rres;
int dfs4(int u, int fa) {
	vector <int> c;
	for (int i = 0; i < (int)sons[u].size(); i++) {
		int v = sons[u][i];
		if (v == fa || s[v]) continue;
		c.push_back(dfs4(v, u));
	}
	sort(c.begin(), c.end());
	int ss = a[u], tot = 0;
	for (int i = (int)c.size() - 1; i >= 0; i--) {
		if (tot == 2) break; 
		ss += c[i];
		tot++;
	}
	ss = min(ss, b[u]);
	rres = max(rres, ss);
	return ss;
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	for (int i = 1; i < n; i++) {
		int u, v; cin >> u >> v;
		add(u, v); add(v, u);
	}
	while (q--) {
		int w, r; cin >> w >> r;
		int ans = 1e18;
		for (int i = 0; i < (1 << n); i++) {
			for (int j = 1; j <= n; j++) s[j] = 0;
			for (int j = 1; j <= n; j++) vis[j] = 0;
			for (int j = 1; j <= n; j++) {
				if (i & (1 << (j - 1))) s[j] = 1;
			}
			bool flag = 1;
			for (int j = 1; j <= n; j++) {
				if (!s[j]) continue;
				cnt = 0;
				dfs(j, 0);
				if (cnt != __builtin_popcount(i)) flag = 0;
				break;
			}
			if (!flag) continue;
			bool ff = 0;
			for (int j = 1; j <= n; j++) {
				if (s[j]) {
					cc.clear();
					dep[j] = 0;
					dfs2(j, 0);
					sort(cc.begin(), cc.end());
					int qwq = 0;
					for (int k = 0; k < (int)cc.size() - r; k++) {
						qwq += cc[k];
					}
					if (qwq <= w - __builtin_popcount(i) + 1) ff = 1;
				}
			}
			if (!ff) continue;
			int xans = 0;
			for (int j = 1; j <= n; j++) {
				if (!s[j] && !vis[j]) {
					now.clear();
					dfs3(j, 0);
					int xxans = 1e18;
					for (int k : now) {
						rres = 0;
						dfs4(k, 0);
						xxans = min(xxans, rres);
					}
					xans = max(xans, xxans);
				}
			}
			ans = min(ans, xans);
		}
		cout << ans << ' ';
	}
	cout << endl;
	for (int i = 1; i <= n; i++) sons[i].clear();
}

signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	std::ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin >> C >> T;
	while (T--) solve();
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


0 1
5 1
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
4 0
*/
