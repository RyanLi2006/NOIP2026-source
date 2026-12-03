#include <iostream>
#include <algorithm>
#include <cstdio>
#include <set>
using namespace std;
#define N 15
#define M 25

int cid;
long long n, q, a[N], b[N];
bool flag;
multiset<int> g[N];
int c[N];
bool vis[N];
int w, r;

int tot, ver[M], nxt[M], head[N];
void add(int u, int v) {
	ver[++tot] = v;
	nxt[tot] = head[u];
	head[u] = tot;
}

bool check2() {
	for (int i = 1; i <= n; i++)
		if (c[i] && !vis[i]) return 0;
	return 1;
}

void dfs2(int u, int w, int r) {
	if (flag) return ;
	// cout << u << ' ' << w << ' ' << r << '\n';
	if (w <= 0 && r <= 0) {
		if (check2()) flag = 1;
		return ;
	}
	if (w > 0) {
		for (int i = head[u]; i; i = nxt[i]) {
			int v = ver[i];
			if (c[v]) {
				bool x = vis[v];
				vis[v] = 1;
				dfs2(v, w-1, r);
				vis[v] = x;
			}
		}
	}
	if (r > 0) {
		for (int i = 1; i <= n; i++)
			if (vis[i])
				dfs2(i, w, r-1);
	}
}

bool check() {
	for (int i = 1; i <= n; i++) {
		if (c[i]) {
			flag = 0;
			fill_n(vis+1, n, 0);
			vis[i] = 1;
			dfs2(i, w, r);
			// if (w == 4 && r == 2) {
			// 	for (int j = 1; j <= n; j++) cout << c[j] << " \n"[j==n];
			// 	for (int j = 1; j <= n; j++) cout << vis[j] << " \n"[j==n];
			// 	cout << flag << '\n';
			// }
			if (flag) {
				// for (int j = 1; j <= n; j++) cout << c[i] << " \n"[j==n];
				return 1;
			}
		}
	}
	return 0;
}
long long ret, o[N];
int d[N];
void dfs3(int step) {
	if (step == 0) {
		long long x = 0;
		for (int i = 1; i <= n; i++) x = max(x, o[i]);
		ret = min(ret, x);
		return ;
	}
	for (int i = 1; i <= n; i++) {
		if (d[i] == 0) {
			o[i] = min(a[i], b[i]);
			dfs3(step-1);
		}
		else if (d[i] == 1) {
			d[i]--;
			o[i] = a[i];
			if (g[i].size() >= 1) o[i] += *g[i].begin();
			if (g[i].size() >= 2) o[i] += *++g[i].begin();
			o[i] = min(o[i], b[i]);
			int k = 0;
			for (int j = head[i]; j; j = nxt[j]) {
				int v = ver[j];
				if (d[v]) {
					k = v;
					break;
				}
			}
			d[k]--;
			g[k].insert(o[i]);
			dfs3(step-1);
			d[k]++;
			g[k].erase(g[k].lower_bound(o[i]));
		}
	}
}

long long calc() {
	fill_n(d+1, n, 0);
	for (int i = 1; i <= n; i++) g[i].clear();
	fill_n(o+1, n, 0);
	for (int i = 1; i <= n; i++)
		for (int j = head[i]; j; j = nxt[j]) if (!c[ver[j]]) {
			int v = ver[j];
			if (c[i]) {
				g[v].insert(a[i]);
			} else {
				d[v]++;
			}
		}
	int cnt = 0;
	for (int i = 1; i <= n; i++) if (!c[i]) cnt++;
	ret = 9e18;
	dfs3(cnt);
	return ret;
}

long long ans = 9e18;
void dfs1(int step) {
	if (step > n) {
		// for (int i = 1; i <= n; i++) cout << c[i] << " \n"[i==n];
		if (check()) ans = min(ans, calc());
		return ;
	}
	c[step] = 1;
	dfs1(step+1);
	c[step] = 0;
	dfs1(step+1);
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	for (int i = 1; i < n; i++) {
		int u, v; cin >> u >> v;
		add(u, v); add(v, u);
	}
	for (int i = 1; i <= q; i++) {
		cin >> w >> r;
		ans = 9e18;
		dfs1(1);
		cout << ans << ' ';
	}
	cout << '\n';
}

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int T = 1;
	cin >> cid >> T;
	while (T--) solve();
	return 0;
}