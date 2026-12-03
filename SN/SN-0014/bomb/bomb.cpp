#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 13;
inline void chk(int &x, int y) {
	x = min(x, y);
}
int C, T;
int n, q;
int a[N], b[N];

vector<int>v[N];
int mp[N][N];
int d[N][N];
inline void dfs(int x, int fa, int s) {
	for (int y : v[x])
		if (y != fa) d[s][y] = d[s][x] + 1, dfs(y, x, s);
}
int f[N * N][N][1 << N];

int g[1 << N];
int vis[N], to[N];
inline int solve(int s) {
	memset(g, 0x3f, sizeof g);
	memset(vis, 0 ,sizeof vis);
	vector<int>va;
	for (int i = 0; i < n; i++) {
		if ((s >> i) & 1) va.push_back(i), to[i] = va.size() - 1;
		else vis[i] = 1;
	}
	int m = va.size();
	g[0] = 0;
	for (int s = 0; s < (1 << m); s++)
		for (int i = 0; i < m; i++)
			if (!((s >> i) & 1)) {
				int x = va[i], cnt = 0;
				vector<int>vw;
				for (int y : v[x]) {
					if (vis[y]) continue;
					if ((s >> to[y]) & 1) {
						vw.push_back(a[y]);
					} 
					else cnt += 1;
				}
				if (cnt > 1) continue;
				sort(vw.begin(), vw.end(), greater<int>());
				int vl;
				if (vw.size() == 0) vl = min(a[x], b[x]);
				else if (vw.size() == 1) vl = min(a[x] + vw[0], b[x]);
				else vl = min(a[x] + vw[0] + vw[1], b[x]);
				chk(g[s | (1 << i)], max(g[s], vl));
			}
	return g[(1 << m) - 1];
}

inline void init() {
	for (int i = 0; i < N; i++) for (int j = 0; j < N; j++) v[i].clear(), d[i][j] = mp[i][j] = 0;
}
inline void solve() {
	cin >> n >> q;
	for (int i = 0; i < n; i++) cin >> a[i] >> b[i];
	for (int i = 1, x, y; i < n; i++) {
		cin >> x >> y;
		x -= 1, y -= 1;
		v[x].push_back(y), v[y].push_back(x);
		mp[x][y] = 1;
	}
	for (int i = 0; i < n; i++) dfs(i, -1, i);
	memset(f, 0x3f, sizeof f);
	for (int i = 0; i < n; i++) f[0][i][1 << i] = 0;
	for (int i = 0; i < n * n; i++)
		for (int x = 0; x < n; x++)
			for (int s = 1; s < (1 << n); s++) {
				if (!((s >> x) & 1)) continue;
				for (int y = 0; y < n; y++) {
					if ((s >> y) & 1) continue;
					if (i + d[x][y] <= n * n) chk(f[i + d[x][y]][y][s | (1 << y)], f[i][x][s]);
					int tg = 0;
					for (int z = 0; z < n; z++)
						if (((s >> z) & 1) && mp[z][y]) {
							tg = 1;
							break;
						}
					if (tg) {
						chk(f[i + 1][y][s | (1 << y)], f[i][x][s] + 1);
					} 
					
				}
			}
	while (q--) {
		int w, r, tg = 0;
		cin >> w >> r;
		vector<int>vs;
		for (int s = 0; s < (1 << n); s++) {
			for (int i = 0; i <= min(n * n, w); i++)
				for (int x = 0; x < n; x++)
					if (f[i][x][s] <= r) {
						vs.push_back(s ^ ((1 << n) - 1));
						if (s == ((1 << n) - 1)) tg = 1;
						goto Y;
					} 
				Y:;
		}
		if (tg) {
			cout << "0 ";
			continue;
		}
		int ans = LONG_LONG_MAX;
		for (int s : vs) ans = min(ans, solve(s));
		cout << ans << ' ';
	}
	cout << '\n';
	init();
}

signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> C >> T;
	while (T--) solve();
	return 0;
}
