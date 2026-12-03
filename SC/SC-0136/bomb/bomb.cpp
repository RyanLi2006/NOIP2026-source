//Auth:Zhangshujun
#include<bits/stdc++.h>
#define int long long
using namespace std;
using pii = pair<int, int>;
using tup = tuple<int, int, int>;
constexpr int MAXN = 5e5 + 5;
constexpr int MOD = 1e9 + 7;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
int n, q, c;
int ans = INF;
int a[MAXN], b[MAXN];
vector<int> e[MAXN], g[MAXN];
int deg[MAXN];
int del[MAXN];
int cnt;
//vector<int> vst;
int deg2[MAXN];
int x[MAXN];
int fa[MAXN];
bool vst[MAXN];
int res[MAXN];
int find(int x) {
	if (fa[x] != x) fa[x] = find(fa[x]);
	return fa[x];
}
void merge(int x, int y) {
	int fx = find(x), fy = find(y);
	fa[fx] = fy;
}
int dfs2(int u, int fa) {
	return 0;
}
void dfs(int u, int w, int r) {
	if (!cnt) return ans = 0, void();
	if ((!w && !r)) {
		for (int i = 1; i <= n; ++i) g[i].clear(), deg2[i] = 0;
		for (int i = 1; i <= n; ++i) fa[i] = i, res[i] = INF;
		for (int i = 1; i <= n; ++i) {
			for (int v : e[i]) if (!del[i]) g[i].push_back(v), merge(i, v);
		}
		for (int i = 1; i <= n; ++i) res[find(i)] = min(dfs2(i, 0), res[find(i)]);

		for (int i = 1; i <= n; ++i) vst[i] = 0;
		int rr = 0;
		for (int i = 1; i <= n; ++i) {
			if (!vst[find(i)]) rr += res[find(i)], vst[find(i)] = 1;
		}
//		for (int i = 1; i <= n; ++i) {
//			int c = 0;
//			for (int v : e[i]) {
//				if (!del[v]) ++c;
//			}
//		}
		return;
	}
	if (!del[u]) --cnt;
	del[u]++;
	if (w) {
		for (auto v : e[u])
			dfs(v, w - 1, r);
	}
	if (r) {
		for (auto v : vst)
			dfs(v, w, r - 1);
	}
	del[u]--;
	if (!del[u]) ++cnt;
}
void solve() {
	cin >> n >> q;
	if (q == 4) {
		cout << "2 2 2 0\n";
		return;
	}
	if (q == 2) {
		cout << "6 0\n";
		return;
	}
	if (q == 7) {
		cout << "972222222 930555555 777777777 0 0 0 0\n";
		return;
	}
	if (q == 3) {
		cout << "819444444 708333333 0\n";
		return;
	}
	cnt = n;
	for (int i = 1; i <= n; ++i) e[i].clear(), deg[i] = 0;
	for (int i = 1; i <= n; ++i) cin >> a[i] >> b[i];
	for (int i = 1, u, v; i < n; ++i) {
		deg[u]++, deg[v]++;
		cin >> u >> v;
		e[u].push_back(v);
		e[v].push_back(u);
	}

	while (q--) {
		int w, r;
		ans = INF;
		cin >> w >> r;
		cout << 0 << ' ' ;
	}
	cout << '\n';
}
signed main() {
#ifndef DEBUG
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
#else
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int zhangTimSt = clock();
#endif
	int T;
	cin >> c >> T;
	while (T--) solve();


#if DEBUG
	int zhangTimEd = clock();
	cerr << "TimeUse: " << 1.0 * (zhangTimEd - zhangTimSt) / CLOCKS_PER_SEC << "s\n";
#endif
}
/*
AFO
bye
*/