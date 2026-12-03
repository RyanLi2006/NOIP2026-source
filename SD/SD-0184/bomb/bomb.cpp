#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int KmaxN = 2e5 + 5;

int ct, _;
int n, q;
ll ans;
bool is[KmaxN];
bool vis[KmaxN];
int use[KmaxN];
ll a[KmaxN], b[KmaxN], c[KmaxN];
vector<int> v[KmaxN];

void bfs(int r) {
	for (int i = 1; i <= n; i++) vis[i] = false;
	queue<int> q;
	for (int i = 1; i <= n; i++) {
		if (is[i]) {
			q.emplace(i);
			break;
		}
	}
	for (; !q.empty();) {
		int x = q.front(); q.pop();
		if (vis[x]) continue;
		vis[x] = true;
		for (int y : v[x]) {
			if (vis[y] || !is[y]) continue;
			q.emplace(y);
		}
	}
	for (int i = 1; i <= n; i++) {
		if (is[i] && !vis[i]) return ;
	}
	for (int i = 1; i <= n; i++) {
		if (is[i]) {
			q.emplace(i);
			c[i] = 0;
		}
	}
	for (int i = 1; i <= n; i++) vis[i] = false, use[i] = 0;
	ll sum = 0;
	for (; !q.empty();) {
		int x = q.front(); q.pop();
		if (vis[x]) continue;
		vis[x] = true;
		if (!is[x]) {
			if (use[x] >= 2) {
				ll ma = 0, cima = 0;
				for (int y : v[x]) {
					if (c[y] > ma) {
						cima = ma;
						ma = c[y];
					}
					else if (c[y] > cima) cima = c[y];
				}
				c[x] = min(b[x], a[x] + ma + cima);
			}
			else if (use[x] == 1) {
				ll ma = 0;
				for (int y : v[x]) {
					ma = max(ma, c[y]);
				}
				c[x] = min(b[x], a[x] + ma);
			}
			else c[x] = min(a[x], b[x]);
		}
		for (int y : v[x]) {
			if (!vis[y]) {
				q.emplace(y);
				use[y]++;
			}
		}
	}
	for (int i = 1; i <= n; i++) {
		if (!is[i]) sum = max(sum, c[i]);
	}
	ans = min(ans, sum);
	return ;
}

void dfs(int up, int r) {
	ans = 1e18;
	int m = (1 << n);
	is[1] = true;
	bfs(r);
	is[1] = false;
	for (int i = 2; i < m; i++) {
		if (__builtin_popcount(i) > up) continue;
		int x = i;
		for (int j = 1; j <= n; j++, x >>= 1) {
			if (x & 1) is[j] = true;
			else is[j] = false;
		}
		bfs(r);
	}
	printf("%lld ", ans);
	return ;
}

void solve() {
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; i++) v[i].clear();
	for (int i = 1; i <= n; i++) scanf("%lld%lld", &a[i], &b[i]);
	for (int i = 1, x, y; i < n; i++) {
		scanf("%d%d", &x, &y);
		v[x].emplace_back(y);
		v[y].emplace_back(x);
	}
	
	for (int w, r; q--;) {
		scanf("%d%d", &w, &r);
		dfs(w, r);
	}
	return ;
}

int main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d", &ct, &_);
	for (; _--; solve());
	return 0;
}
/*
bomb
*/
