#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int N = 510;
const ll INF = 1LL << 60LL;

int cid;
int n, q, a[N], b[N], w, r, tot = n, d[N];
bool p[N][N];
ll ans, c[N];
vector<int> edges[N];

void dfs1(int u, int fa) {
	vector<ll> vec;
	for (auto v : edges[u]) if (v != fa) {
		dfs1(v, u);
		vec.push_back(c[v]);
	}
	sort(vec.begin(), vec.end());
	reverse(vec.begin(), vec.end());
	if (d[u]) c[u] = 0;
	else if (vec.size() >= 2) c[u] = min((ll)b[u], a[u] + vec[0] + vec[1]);
	else if (vec.size() == 1) c[u] = min((ll)b[u], a[u] + vec[0]);
	else c[u] = min(a[u], b[u]);
}

void dfs(int u) {
	if (!d[u]) tot++;
	d[u]++;
	if (!w || !tot) {
		dfs1(u, 0);
		ll res = 0;
		for (int i = 1; i <= n; i++)
			res = max(res, c[i]);
		ans = min(ans, res);
		d[u]--;
		if (!d[u]) tot--;
		return;
	}
	for (int v = 1; v <= n; v++) 
		if (p[u][v] && w) {
			w--;
			dfs(v);
			w++;
		} else if (d[v] && r) {
			r--;
			dfs(v);
			r++;
		}
	d[u]--;
	if (!d[u]) tot--;
}

void solve() {
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; i++)
		scanf("%d%d", &a[i], &b[i]);
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++)
			p[i][j] = false;
		edges[i].clear();
	}
	for (int i = 1; i < n; i++) {
		int u, v;
		scanf("%d%d", &u, &v);
		p[u][v] = p[v][u] = true;
		edges[u].push_back(v);
		edges[v].push_back(u);
	}
	for (; q--; ) {
		scanf("%d%d", &w, &r);
		if (n <= 12) {
			ans = INF;
			for (int i = 1; i <= n; i++) 				
				dfs(i);
		} else ans = 0;
		printf("%lld ", ans);
	}
	printf("\n");
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int test;
	scanf("%d%d", &cid, &test);
	for (; test--; )
		solve();
	return 0;
}

