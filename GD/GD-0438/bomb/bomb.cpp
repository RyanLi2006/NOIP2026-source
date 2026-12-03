#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const ll N = 2e5 + 10, inf = 1e18;

struct Edge {
	int v, nxt;
}e[N << 1];

int n, Q;
int head[N], cnt;
ll a[N], b[N];
bool vis[N];
ll f[N];
ll ans;
ll res;

void add(int u, int v) {
	e[++cnt] = {v, head[u]};
	head[u] = cnt;
}

void getans(int u, int fa) {
	f[u] = 0;
	ll mx1 = 0, mx2 = 0;
	for (int i = head[u]; i; i = e[i].nxt) {
		int v = e[i].v;
		if (v == fa)
			continue;
		getans(v, u);
		if (!vis[v]) {
			if (f[v] > mx1) {
				mx2 = mx1;
				mx1 = f[v];
			} else if (f[v] > mx2)
				mx2 = f[v];
		}
	}
	if (!vis[u]) {
		f[u] = min(a[u] + mx1 + mx2, b[u]);
		res = max(res, f[u]);
	}
}

void dfs(int u, ll w, ll r, int last) {
	if (w == 0) {
		res = 0;
		getans(1, 0);
		ans = min(ans, res);
		return;
	}
	if (w) {
		for (int i = head[u]; i; i = e[i].nxt) {
			int v = e[i].v;
			bool las = vis[v];
			vis[v] = 1;
			dfs(v, w - 1, r, u);
			vis[v] = las;
		}
	}
	if (r) {
		for (int i = 1; i <= n; i++) {
			if (i != u && vis[i])
				dfs(i, w, r - 1, u);
		}
	}
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	int C, _;
	cin >> C >> _;
	while (_--) {
		cin >> n >> Q;
		cnt = 0;
		for (int i = 1; i <= n; i++) {
			cin >> a[i] >> b[i];
			a[i] = min(a[i], b[i]);
			head[i] = 0;
		}
		for (int i = 1; i < n; i++) {
			int u, v;
			cin >> u >> v;
			add(u, v);
			add(v, u);
		}
		for (int i = 1; i <= Q; i++) {
			ll w, r;
			cin >> w >> r;
			ll nans = inf;
			ans = inf;
			for (int j = 1; j <= n; j++) {
				vis[j] = 1;
				dfs(j, w, r, 0);
				vis[j] = 0;
				nans = min(nans, ans);
			}
			cout << nans << ' ';
		}
		cout << '\n';
	}
	
	return 0;
}
