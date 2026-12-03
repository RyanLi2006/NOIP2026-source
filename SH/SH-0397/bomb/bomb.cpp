#include <bits/stdc++.h>
using namespace std;
#define int long long
#define xout if (deb) cerr
bool deb;
const int N = 2007;
int n, q, fa[N], a[N], b[N], pt, rt, err, res;
int bm[N], mxb[N];
int rbm[N], rmxb[N], mnb[N];
bool vis[N];
vector<int> g[N];
void dfs1(int u, int pa) {
	fa[u] = pa;
	for (auto v : g[u]) {
		if (v == pa) continue;
		dfs1(v, u);
	}
}
void getmx(int &mx, int &fmx, int &ffm, int t) {
	ffm = max(ffm, t);
	if (ffm < fmx) swap(ffm, fmx);
	if (mx < fmx) swap(mx, fmx);
}
void dfs2(int u) {
	if (u == err) return ;
	int mx = 0, fmx = 0, ffm = 0;
	for (auto v : g[u]) {
		if (v == fa[u] && u != rt) continue;
		dfs2(v);
		getmx(mx, fmx, ffm, bm[v]);
		mxb[u] = max(mxb[u], mxb[v]);
	}
	bm[u] = min(a[u] + mx + fmx, b[u]);
	mxb[u] = max(mxb[u], bm[u]);
}
void dfs3(int u) {
	for (int i = 1; i <= n; ++i) bm[j] = mxb[j] = 0;
	rt = u; dfs2(u);
	res = min(res, mxb[u]);
	for (auto v : g[u]) {
		if (v == fa[u]) continue;
		dfs3(v);
	}
}
bool chk(int x) {
	return 0;
}
void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) cin >> a[i] >>  b[i];
	for (int i = 1; i <= n; ++i)
		g[i].clear();
	for (int i = 1, u, v; i < n; ++i) {
		cin >> u >> v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	dfs1(1, 0);
	for (int i = 1; i <= n; ++i) {
		err = fa[i];
		res = 1e18;
		dfs3(i);
		mnb[i] = res;
	}
	while (q--) {
		int w, r;
		cin >> w >> r;
		int l = 0, r = 1e9, res = 0;
		while (l <= r) {
			int mid = l + r >> 1;
			if (chk(res)) r = mid - 1, res = mid;
			else l = mid + 1;
		}
		cout << res << endl;
	}
}
signed main() {
	deb = 1;
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	// freopen("errrrrr.cpp", "w", stderr);
	int C, T;
	cin >> C >> T;
	while (T--) solve();
}