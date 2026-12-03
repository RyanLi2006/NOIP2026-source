#include <bits/stdc++.h>
#define REP(i, l, r) for (int i = (l); i <= (r); i ++)
#define DEP(i, r, l) for (int i = (r); i >= (l); i --)
#define CUP(i, l, r) for (int i = (l); i < (r); i ++)
#define fi first
#define se second
#define pb emplace_back
#define mems(a, v) memset((a), (v), sizeof(a))
#define memc(a, b) memcpy((a), (b), sizeof(a))
#define SZ(x) (int)((x).size())
#define ALL(x) (x).begin(), (x).end()
#define ppc __builtin_popcount
#define ctz __builtin_ctz
using namespace std;
namespace Milkcat {
	typedef long long LL;
	typedef pair<LL, LL> pii;
	const int N = 12, M = 1 << N;
	LL n, m, q, x, y, mx, a[N], b[N], tf[N], f[M], g[N][N][M][N];
	vector<int> G[N];
	void dfs(int x, int fa, int S) {
		vector<LL> ss;
		for (int y : G[x]) {
			if (y == fa || !(S >> y & 1)) continue;
			dfs(y, x, S), ss.pb(tf[y]);
		}
		sort(ALL(ss), greater<>()), tf[x] = a[x];
		if (SZ(ss) > 0) tf[x] += ss[0];
		if (SZ(ss) > 1) tf[x] += ss[1];
		tf[x] = min(tf[x], b[x]);
		mx = max(mx, tf[x]);
	}
	int gcm(int x, int fa, int S) {
		int w = 1 << x;
		for (int y : G[x])
			if (y != fa && (S >> y & 1)) w |= gcm(y, x, S);
		return w;
	}
	int main() {
		cin >> n >> q, m = (1 << n) - 1;
		CUP(i, 0, n) cin >> a[i] >> b[i];
		CUP(i, 1, n) cin >> x >> y, x --, y --, G[x].pb(y), G[y].pb(x);
		// dfs(5, 0, m ^ 2), cerr << mx << '\n';
		REP(S, 1, m) {
			int T = gcm(ctz(S), -1, S);
			if (S == T) {
				f[S] = 1e18;
				CUP(i, 0, n)
					if (S >> i & 1) mx = 0, dfs(i, -1, S), f[S] = min(f[S], mx);
				// if (!f[S]) cerr << "QWQ " << S << '\n';
			} else {
				f[S] = max(f[T], f[S ^ T]);
			}
			// if (S == (m ^ 2)) cerr << S << ' ' << T << ' ' << f[S] << '\n';
		}
		REP(x, 0, n - 1) REP(y, 0, n - 1) REP(S, 1, m) REP(u, 0, n - 1) {
			if (!(S >> u & 1)) continue;
			g[x][y][S][u] = f[S ^ m];
			if (x > 0) {
				for (int v : G[u])
					g[x][y][S][u] = min(g[x][y][S][u], g[x - 1][y][S | 1 << v][v]);
			}
			if (y > 0) {
				CUP(v, 0, n - 1)
					if (S >> v & 1) g[x][y][S][u] = min(g[x][y][S][u], g[x][y - 1][S][v]);
			}
			// if (!x && !y && ppc(S) == 1 && !g[x][y][S][u])
			// 	cerr << S << ' ' << x << ' ' << y << ' ' << u << ' ' << g[x][y][S][u] << '\n';
		}
		REP(te, 1, q) {
			cin >> x >> y, x = min(x, n - 1), y = min(y, n - 1);
			LL w = 1e18;
			CUP(i, 0, n) w = min(w, g[x][y][1 << i][i]);
			cout << w << ' ';
		}
		cout << '\n';
		mems(f, 0), mems(g, 0);
		CUP(i, 0, n) G[i].clear();
		return 0;
	}
}
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int O, T = 1; cin >> O >> T;
	while (T --) Milkcat::main();
	return 0;
}