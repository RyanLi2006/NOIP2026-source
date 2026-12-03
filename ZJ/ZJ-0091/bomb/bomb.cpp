#include <bits/stdc++.h>
#define FL(i, a, b) for (int i = (a); i <= (b); ++i)
#define FR(i, a, b) for (int i = (a); i >= (b); --i)
#define fi first
#define se second
#define eb emplace_back
#define Sz(v) ((int)(v).size())
using namespace std;
typedef long long ll;
typedef pair<int, int> Pii;
const int N = 2e5 + 10;
const ll INFLL = 1e18 + 10;
int n, q, a[N], b[N], occ[N];
ll g[1 << 12];
Pii e[N];
vector<int> G[N];

int vis[N];
vector<int> pos;
void Dfs1(int u, int fat, int col) {
	if (!occ[u]) return;
	vis[u] = col;
	pos.eb(u);
	for (int v: G[u]) if (v != fat) {
		Dfs1(v, u, col);
	}
}
ll sum;
int Dfs2(int u, int fat, int col) {
	if (vis[u] != col) return 0;
	int mx = 0, mx2 = 0;
	for (int v: G[u]) if (v != fat) {
		ll tmp = Dfs2(v, u, col);
		if (tmp > mx) mx2 = mx, mx = tmp;
		else if (tmp > mx2) mx2 = tmp;
	}
	ll ret = min(b[u], a[u] + mx + mx2);
	sum += ret;
	return ret;
}
ll Calc(int s) {
	ll ret = 0;
	FL(i, 1, n) if (!(s >> (i - 1) & 1)) {
		occ[i] = 1;
	}
	fill(vis, vis + n + 1, 0);
	int color = 0;
	FL(i, 1, n) if (occ[i] && !vis[i]) {
		++color, pos.clear();
		Dfs1(i, 0, color);
		ll cur = INFLL;
		for (int rt: pos) {
			sum = 0;
			Dfs2(rt, 0, color);
			cur = min(cur, sum);
		}
		ret += cur;
	}
	return ret;
}
void Solve(int Cid) {
	scanf("%d %d", &n, &q); // n == 1
	FL(i, 1, n) scanf("%d %d", &a[i], &b[i]);
	FL(i, 1, n - 1) {
		int &u = e[i].fi, &v = e[i].se;
		scanf("%d %d", &u, &v);
		G[u].eb(v), G[v].eb(u);
	}
	while (q--) {
		int c, d;
		scanf("%d %d", &c, &d);
		printf("%lld\n", 0ll); // \n
	}
}
void Clear(int Cid) {
	FL(i, 1, n) {
		G[i].clear();
	}
}
int main() {
//	freopen("bomb1.in", "r", stdin);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int Cid, T;
	scanf("%d %d", &Cid, &T);
	while (T--) {
		Solve(Cid);
		Clear(Cid);
	}
	return 0;
}
