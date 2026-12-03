#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 2e5 + 10;
int c, t, n, q;
ll a[N], b[N], ans;
bool vis[N], zuji[N];
vector <int> e[N];

struct node {
	ll x1, x2;
} w[N];

void solve(int cnt, ll res) {
	if(cnt <= 0) {
		ans = min(ans, res);
		return ;
	}
	for(int u=1; u<=n; u++) {
		if(!vis[u]) continue;
		int vv = 0;
		bool flag = true;
		for(auto v : e[u]) {
			if(vis[v]) {
				if(vv) {
					flag = false;
					break;
				}
				vv = v;
			}
		}
		if(!flag) continue;

		vis[u] = 0;
		node tmpw = w[vv]; ll tmpa = a[vv];
		if(a[u] >= w[vv].x1) w[vv].x2 = w[vv].x1, w[vv].x1 = a[u];
		else if(a[u] > w[vv].x2) w[vv].x2 = a[u];
		a[vv] = min(a[vv]+w[vv].x1+w[vv].x2, b[vv]);
		//cout << a[u] << "------------------\n";
		solve(cnt-1, max(res, a[u]));
		vis[u] = 1; w[vv] = tmpw, a[vv] = tmpa;
	}
}

void dfs(int u, int w, int r, int cnt) {
	if(!w && !r) {
		solve(cnt, 0);
		return ;
	}
	if(w) {
		for(auto v : e[u]) {
			if(vis[v]) {
				vis[v] = 0;
				bool tmpz = zuji[v]; zuji[v] = 1;
				dfs(v, w-1, r, cnt-1);
				zuji[v] = tmpz;
				vis[v] = 1;
			}
			else {
				bool tmpz = zuji[v]; zuji[v] = 1;
				dfs(v, w-1, r, cnt);
				zuji[v] = tmpz;
			}
		}
	}
	if(r) {
		for(int v=1; v<=n; v++) {
			if(u == v || !zuji[v]) continue;
			if(vis[v]) {
				vis[v] = 0;
				dfs(v, w, r-1, cnt-1);
				vis[v] = 1;
			}
			else dfs(v, w, r-1, cnt);
		}
	}
}

void solve1() {
	while(t--) {
		cin >> n >> q;
		for(int i=1; i<=n; i++) cin >> a[i] >> b[i];
		for(int i=1; i<=n; i++) vis[i] = 1, w[i] = {0,0}, zuji[i] = 0;
		for(int i=1; i<n; i++) {
			int u, v; cin >> u >> v;
			e[u].push_back(v); e[v].push_back(u);
		}
		while(q--) {
			int w, r; cin >> w >> r;
			ans = LLONG_MAX;
			for(int u=1; u<=n; u++) {
				vis[u] = 0; zuji[u] = 1;
				dfs(u, w, r, n-1);
				vis[u] = 1; zuji[u] = 0;
			}
			cout << ans << " ";
		}
		cout << "\n";
	}
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	cin >> c >> t;
	solve1();

	return 0;
}
