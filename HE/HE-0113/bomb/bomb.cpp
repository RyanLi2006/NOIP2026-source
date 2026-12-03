#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 10;
int n, c, T, a[N], b[N], m, t, q;
int u[N], v[N], cnt, top, in[N], out[N];
int dfn[N], low[N], val[N], belong[N], s[N], st[N], ins[N];
bool vis[N];
vector<int> G[N], G2[N];
void dfs(int x) {
	dfn[x] = low[x] = ++ cnt, s[x] = 1;
	ins[x] = 1, st[++ top] = x;
	for (auto i :G[x]) {
		if (!dfn[i]) {
			dfs(i);
			low[x] = min(low[x], low[i]);
		}else if(ins[i]) low[x] = min(low[x], dfn[i]);
	}
	if (dfn[x] == low[x]) {
		while(st[top + 1] != x) {
			s[x] += s[st[top]];
			belong[st[top]] = x;
			ins[st[top]] = 0;
			val[x] += a[st[top]];
			top --;
		}
	}
	return;
}
void solve() {
	cin >>n >> q;
	memset(ins, 0, sizeof ins);
	memset(in, 0, sizeof in);
	memset(out, 0, sizeof out);
	memset(vis, 0, sizeof vis);
	for (int i = 1; i <= n; i ++) G[i].clear(), G2[i].clear();
	for (int i = 1; i <= n; i ++) cin >> a[i] >> b[i]; 
	for (int i = 1; i < n; i ++) {
		cin >> u[i] >> v[i];
		G[u[i]].push_back(v[i]);
		G[v[i]].push_back(u[i]);
	}
	cin >> m >> t;
	for (int i = 1; i <= n; i ++) if (!dfn[i]) dfs(i);
	for (int i = 1; i < n; i ++) {
		int x = belong[u[i]], y = belong[v[i]];
		if (x != y) {
			G2[x].push_back(y);
			out[x] ++, in[y] ++;
		}
	}
	priority_queue<int, vector<int> > q;
	for (int i = 1; i <= n; i ++) 
		if (belong[i] == i) q.push(val[i]);
	int ans = 0;
	while (!q.empty()) {
		int x = q.top(); q.pop();
		if (m + t >= s[x]) vis[x] = 0;
		else ans += val[x];
		for (auto i : G2[x]) {
			if (!vis[i]) continue;
			q.push(i);
		}
	}
	cout << ans <<' ';
}
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while (T --) {
		solve();
	}
	return 0;
}

