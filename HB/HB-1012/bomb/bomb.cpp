#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
const int N = 2e5 + 5;
int C , T , n , q;
vector < int > e[N];
int st[N][25] , dp[N];
ll a[N] , b[N];

void dfs (int u , int fa) {
	dp[u] = dp[fa] + 1;
	st[u][0] = fa;
	for (int i = 1; i <= 20; i ++)
		st[u][i] = st[st[u][i - 1]][i - 1];
	for (int v : e[u])
		if (v != fa)
			dfs(v , u);
	return ;
}

int lca (int u , int v) {
	if (dp[u] < dp[v])
		swap(u , v);
	for (int i = 20; i >= 0; i --)
		if (dp[st[u][i]] >= dp[v])
			u = st[u][i];
	if (u == v)
		return u;
	for (int i = 20; i >= 0; i --)
		if (st[u][i] != st[v][i])
			u = st[u][i] , v = st[v][i];
	return st[u][0];
}

int dist (int u , int v) {
	return dp[u] + dp[v] - (dp[st[lca(u , v)][0]] << 1);
}

void solve () {
	cin >> n >> q;
	for (int i = 1; i <= n; i ++)
		e[i].clear();
	for (int i = 1; i <= n; i ++)
		cin >> a[i] >> b[i];
	for (int i = 1; i < n; i ++) {
		int u , v;
		cin >> u >> v;
		e[u].push_back(v);
		e[v].push_back(u);
	}
	dfs(1 , 0);
	sort(b + 1 , b + 1 + n);
	while (q --) {
		ll w , r;
		cin >> w >> r;
		cout << b[n - w] << ' ';
	}
	cout << "\n";
	return ;
}

int main () {
	freopen("bomb.in" , "r" , stdin);
	freopen("bomb.out" , "w" , stdout);
	cin >> C >> T;
	while (T --)
		solve();
	return 0;
}
