#include <bits/stdc++.h>
using namespace std;
const int N = 50;
int ans = INT_MAX, n, q, w, r, a[N], b[N], vis[N], rd[N], p[N], max1[N], max2[N];
int idx = 0, h[N], e[N], ne[N];
void add(int u, int v) {
	e[++idx] = v, ne[idx] = h[u], h[u] = idx;
}

void init() {
	ans = INT_MAX; 
	for(int i = 1; i <= n; i++) vis[i] = rd[i] = p[i] = max1[i] = max2[i] = 0;
}

void dfs2(int u, int res) {
	vis[u]++;
	p[u] = min(a[u] + max1[u] + max2[u], b[u]);
	res = max(res, p[u]);
	for(int i = h[u]; i; i = ne[i]) {
		int v = e[i];
		rd[v]--;
		if(p[u] > max1[v]){
			max2[v] = max1[v], max1[v] = p[u];
		}else if(p[u] > max2[v]) max2[v] = p[u];
	}
	bool flag = 1;
	for(int v = 1; v <= n; v++) {
		if(!vis[v] && rd[v] <= 1) {
			dfs2(v, res);
			flag = 0;
		}
	}
	vis[u]--;
	if(flag) {
		ans = min(ans, res);
		return;
	}
}
void yinbao() {
	bool flag = 0;
	for(int u = 1; u <= n; u++) {
		if(!vis[u]) {
			for(int i = h[u]; i; i = ne[i]) {
				int v = e[i];
				if(!vis[v]) rd[u]++;
			}
			if(rd[u] <= 1) dfs2(u, 0);
			flag = 1;
		}
	}
	if(flag == 0) {
		ans = 0;
		return;
	}
}
void dfs(int u, int use_w, int use_r) {
	if(ans == 0) return;
	vis[u]++;
	if(use_w == w && use_r == r) {
		yinbao();
	}
	if(use_w < w) {
		for(int i = h[u]; i; i = ne[i]) {
			int v = e[i];
			dfs(v, use_w + 1, use_r);
		}
	}
	if(use_r < r) {
		for(int i = 1; i <= n; i++) {
			if(i != u && vis[i] > 0) {
				dfs(i, use_w, use_r + 1);
			}
		}
	}
	vis[u]--;
}
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--) {
		cin >> n >> q;
		idx = 0;
		memset(h, 0, sizeof(h));
		for(int i = 1; i <= n; i++) {
			cin >> a[i] >> b[i];
		}
		for(int i = 1; i < n; i++) {
			int u, v;
			cin >> u >> v;
			add(u, v);
			add(v, u);
		}
		while(q--) {
			init();
			cin >> w >> r;
			for(int i = 1; i <= n; i++) {
				dfs(i, 0, 0);
			}
			cout << ans << endl;
		}
	}
	return 0;
}
