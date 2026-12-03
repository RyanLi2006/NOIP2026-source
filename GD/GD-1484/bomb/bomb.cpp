#include<bits/stdc++.h>
#define For(i, x, y) for (int i = x; i <= (int)y; i++)
#define foR(i, x, y) for (int i = x; i >= (int)y; i--)
#define fin(x) freopen(x, "r", stdin);
#define fou(x) freopen(x, "w", stdout);
#define fre(x) fin(x".in") fou(x".out")
#define ios cin.tie(0) -> sync_with_stdio(false);
#define itn int
#define tin int
#define tni int
#define nti int
#define nit int
#define imnt int
#define inmt int
using ll = long long;
using lll = __int128_t;
using namespace std;
vector<int>adj[200005];
vector<int>a, b;
int w, r, ans;
int n, q;
int vis[200005];
vector<int>been;
int get() {
	vector<int>nadj[200005];
	For(i, 1, n) {
		for (auto j : adj[i]) {
			if (vis[j]) continue;
			nadj[i].push_back(i);
		}
	}
	queue<int>q;
	vector<int>deg(n + 1, 0);
	For(i, 1, n) {
		deg[i] = nadj[i].size();
		if (deg[i] <= 1) q.push(i);
	}
	int mx = 0;
	while (!q.empty()) {
		int x = q.front();
		q.pop();
		mx = max(mx, a[x]);
		deg[x] = 1e9;
		for (auto i : nadj[x]) {
			if (vis[i]) continue;
			deg[i]--;
			a[i] = min(a[i] + a[x], b[i]);
			if (deg[i] <= 1) q.push(i);
		}
	}
	return mx;
}
void dfs(int x) {
	if (w == 0) {
		int mx = get();
		ans = min(ans, mx);
		return;
	}
	for (auto i : adj[x]) {
		if (r > 0 && vis[i]) continue;
		w--;
		vis[i] = 1;
		been.push_back(i);
		dfs(i);
		w++;
		vis[i] = 0;
		been.pop_back();
	}
	if (r <= 0) return;
	for (auto i : been) {
		r--;
		dfs(i);
		r++;
	}
}
int main() {
//	fre("bomb")
	ios
	int c, t;
	cin >> c >> t;
	if (c > 2) return 0;
	while (t--) {
		cin >> n >> q;
		a.assign(n + 1, 0);
		b.assign(n + 1, 0);
		For(i, 1, n) cin >> a[i] >> b[i];
		For(i, 1, n) adj[i].clear();
		For(i, 1, n - 1) {
			int u, v;
			cin >> u >> v;
			adj[u].push_back(v);
			adj[v].push_back(u);
		}
		while (q--) {
			cin >> w >> r;
			ans = 1e9;
			For(rt, 1, n) {
				vis[rt] = 1;
				dfs(rt);
				vis[rt] = 0;
			}
			cout << ans << " ";
		}
	}
}
