#include <bits/stdc++.h>
#define pii pair<int, int> 
using namespace std;
const int MAXN = 510;
int cid, T, n, q, a[MAXN], b[MAXN], f[MAXN][MAXN], h[MAXN][MAXN];
int g[MAXN][MAXN], k, rt, head[MAXN], fat[MAXN][MAXN], le[MAXN], cnt;
int sz[MAXN], son[MAXN], td[MAXN], vis[MAXN];
struct edge{
	int v, nxt;
}e[MAXN << 1];
void adde(int u, int v) {
	e[++ k] = {v, head[u]}, head[u] = k;
	e[++ k] = {u, head[v]}, head[v] = k;
}
void dfs1(int u, int fa) {
	int mx = 0, smx = 0;
	fat[rt][u] = fa;
	for(int i = head[u]; i; i = e[i].nxt) {
		int v = e[i].v;
		if(v != fa) {
			dfs1(v, u);
			if(mx < f[rt][v]) smx = mx, mx = f[rt][v];
			else if(smx < f[rt][v]) smx = f[rt][v];
		}
	}
	h[rt][u] = min(a[u] + mx + smx, b[u]);
	f[rt][u] = max(mx, h[rt][u]);
}
int dfs2(int u, int fa, int x) {
	vector<int>p, r;
	r.push_back(x);
	for(int i = head[u]; i; i = e[i].nxt) {
		int v = e[i].v;
		if(v != fa) {
			p.push_back(f[rt][v]);
			r.push_back(h[rt][v]);
		}
	}
	g[rt][u] = f[rt][u];
	sort(p.begin(), p.end(), greater<int>());
	sort(r.begin(), r.end(), greater<int>());
	r.push_back(0);
	p.push_back(0);
	for(int i = head[u]; i; i = e[i].nxt) {
		int v = e[i].v;
		if(v != fa) {
			if(f[rt][v] == p[0]) {
				if(h[rt][v] == r[0]) {
					g[rt][u] = min(g[rt][u], max({p[1], min(b[u], a[u] + r[1] + r[2]), dfs2(v, u, min(b[u], a[u] + r[1] + r[2]))}));
				}
				else if(h[rt][v] == r[1]) {
					g[rt][u] = min(g[rt][u], max({p[1], min(b[u], a[u] + r[0] + r[2]), dfs2(v, u, min(b[u], a[u] + r[0] + r[2]))}));
				}
				else {
					g[rt][u] = min(g[rt][u], max({p[1], min(b[u], a[u] + r[1] + r[0]), dfs2(v, u, min(b[u], a[u] + r[1] + r[0]))}));
				}
			}
			else {
				if(h[rt][v] == r[0]) {
					g[rt][u] = min(g[rt][u], max({p[0], min(b[u], a[u] + r[1] + r[2]), dfs2(v, u, min(b[u], a[u] + r[1] + r[2]))}));
				}
				else if(h[rt][v] == r[1]) {
					g[rt][u] = min(g[rt][u], max({p[0], min(b[u], a[u] + r[0] + r[2]), dfs2(v, u, min(b[u], a[u] + r[0] + r[2]))}));
				}
				else {
					g[rt][u] = min(g[rt][u], max({p[0], min(b[u], a[u] + r[1] + r[0]), dfs2(v, u, min(b[u], a[u] + r[1] + r[0]))}));
				}
			}
		}
	}
}
vector<pii>p;
void dfs(int u, int fa) {
	int mx = 0;
	son[u] = 0;
	for(int i = head[u]; i; i = e[i].nxt) {
		int v = e[i].v;
		if(v != fa && vis[v]) {
			dfs(v, u);
			mx = max(mx, sz[v]);
		}
	}
	sz[u] = mx + 1; 
}
void cut(int u, int fa) {
	if(son[u]) cut(son[u], u);
	for(int i = head[u]; i; i = e[i].nxt) {
		int v = e[i].v;
		if(v != fa && vis[v] && v != son[u]) {
			td[++ cnt] = sz[v];
			cut(v, u);
		}
	}
}
bool chk(int x, int w, int r) {
	for(int i = 1; i <= n; i ++) vis[i] = 0;
	int ct = -1;
	for(int i = 0; i <= x; i ++) {
		int u = p[i].second;
		while(!vis[u]) {
			vis[u] = 1;
			++ ct;
			u = fat[rt][u];
		}
	}
	dfs(rt, 0);
	td[cnt = 1] = sz[rt];
	cut(rt, 0);
	sort(td + 1, td + cnt + 1, greater<int>());
	w -= ct;
	for(int i = r + 1; i <= cnt; i ++) w -= td[i];
	return w >= 0;
}
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> cid >> T;
	while(T --) {
		cin >> n >> q;k = 0;
		for(int i = 1; i <= n; i ++) cin >> a[i] >> b[i], head[i] = 0;
		for(int i = 1, u, v; i < n; i ++) {
			cin >> u >> v;
			adde(u, v);
		}
		for(rt = 1; rt <= n; rt ++) {
			dfs1(rt, 0);
			dfs2(rt, 0, 0); 
		}
		while(q --) {
			int w, r;
			cin >> w >> r;
			++ r;int ans = INT_MAX;
			for(rt = 1; rt <= n; rt ++) {
				p.clear();
				for(int i = 1; i <= n; i ++) p.push_back({f[rt][i], i});
				sort(p.begin(), p.end(), greater<pii>());
				p.push_back({0, 0});
				int l = 1, rr = n - 1, mid;
				while(l <= rr) {
					mid = l + rr >> 1;
					if(chk(mid, w, r)) l = mid + 1;
					else rr = mid - 1;
				}
				ans = min(ans, p[l].first);
			}
			cout << ans << " ";
		}
		cout << "\n";
	} 
}