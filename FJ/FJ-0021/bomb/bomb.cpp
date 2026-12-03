#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int MAXN = 5e2 + 10;

basic_string<int> g[MAXN]; int a[MAXN], b[MAXN], d[MAXN];

inline 
void init(int u, int f = 0) {
	int x = 0, y = 0;
	for (int v : g[u]) {
		if (v == f) continue; init(v, u);
		if (d[v] >= x) y = x, x = d[v];
		else y = max(y, d[v]);
	}
	d[u] = min<ll>((ll)a[u] + x + y, b[u]);
}

bool vis[MAXN]; int ld[MAXN], son[MAXN], s[MAXN], tp;

inline 
void dfs(int u, int f = 0) {
	ld[u] = 0;
	for (int v : g[u]) {
		if (v == f) continue; dfs(v, u);
		if (!vis[v]) continue; vis[u] = 1;
		if (ld[v] > ld[u]) ld[u] = ld[v], son[u] = v;
	}
	++ld[u];
	for (int v : g[u]) {
		if (v != f && vis[v] && v != son[u]) s[++tp] = ld[v];
	}
}

int n, W, R;

inline 
bool check(int X, int rt) {
	for (int i = 1; i <= n; i++) vis[i] = 0; tp = 0;
	for (int i = 1; i <= n; i++) if (d[i] > X) vis[i] = 1;
	dfs(rt); if (!vis[rt]) return 1; s[++tp] = ld[rt] - 1;
	if (R < tp) nth_element(ld + 1, ld + R, ld + tp + 1, greater<int>());
	int cnt = 0;
	for (int i = 1; i <= n; i++) if (vis[i]) ++cnt; cnt = cnt - 1 << 1;
	for (int i = 1; i <= R && i <= tp; i++) cnt -= s[i];
	return cnt <= W;
}

int T, m;

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	for (scanf("%*d%d", &T); T--; ) {
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i++) scanf("%d%d", &a[i], &b[i]);
		for (int i = 1, u, v; i < n; i++) scanf("%d%d", &u, &v), g[u] += v, g[v] += u;
		for (; m--; ) {
			scanf("%d%d", &W, &R), ++R; int ans = 1e9;
			for (int rt = 1; rt <= n; rt++) {
				init(rt); int l = 0, r = 1e9;
				for (; l < r; ) {
					int mid = l + r >> 1;
					if (check(mid, rt)) r = mid;
					else l = mid + 1;
				}
				ans = min(ans, l);
			}
			printf("%d ", ans);
		}
		puts("");
		for (int i = 1; i <= n; i++) g[i].clear();
	}
}
