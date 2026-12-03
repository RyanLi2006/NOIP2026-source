#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5, M = N << 1, V = (1 << 12) + 5, INF = 0x3f3f3f3f;
int cid, T, n, q;
int a[N], b[N];
int h[N], e[M], ne[M], idx;
inline void add(int a, int b) { e[idx] = b, ne[idx] = h[a], h[a] = idx++; }

bool f[V][13][13][13];
inline bool chk(int S, int i) { return (S >> i) & 1; }

int w[15], ans;
void dfs(int SS, int S) {
	if (!S) {
		int res = 0;
		for (int i = 1; i <= n; i++) res = max(res, w[i]);
//		cout << "Final: "; for (int i = 1; i <= n; i++) cout << w[i] << ' '; puts("");
		ans = min(ans, res);
		return;
	}
	for (int u = 1; u <= n; u++)
		if (chk(S, u - 1)) {
			int Max = 0, Se = 0, cnt2 = 0;
			for (int i = h[u]; ~i; i = ne[i]) {
				int v = e[i];
				cnt2 += chk(S, v - 1);
				if (!chk(SS, v - 1) || chk(S, v - 1)) continue;
				if (Max <= w[v]) Se = Max, Max = w[v];
				else if (Se < w[v]) Se = w[v];
			}
			if (cnt2 > 1) continue;
			int wu = w[u];
			w[u] = min(a[u] + Max + Se, b[u]);
			if (w[u] <= ans) dfs(SS, S ^ (1 << (u - 1)));
			w[u] = wu;
		}
}

void query(int x, int y) {
	x = min(x, n - 1), y = min(y, n - 1);
	for (int i = 0; i < (1 << n); i++)
		for (int u = 1; u <= n; u++)
			for (int j = 0; j <= x; j++)
				for (int k = 0; k <= y; k++) f[i][u][j][k] = 0;
	for (int i = 1; i <= n; i++) f[1 << (i - 1)][i][x][y] = 1;
	for (int i = x; i >= 0; i--)
		for (int j = y; j >= 0; j--) if (i + j > 0) {
			for (int S = 1; S < (1 << n); S++)
				for (int u = 1; u <= n; u++) if (f[S][u][i][j] && chk(S, u - 1)) {
					if (i) {
						for (int k = h[u]; ~k; k = ne[k]) {
							int v = e[k];
							if (!chk(S, v - 1)) {
								int T = S | (1 << (v - 1));
								f[T][v][i - 1][j] = 1;
							} else f[S][v][i - 1][j] = 1;
						}
					}
					if (j) {
						for (int v = 1; v <= n; v++)
							if (chk(S, v - 1)) f[S][v][i][j - 1] = 1;
					}
				}
		}
	int all = (1 << n) - 1, Ans = INF;
	for (int SS = 1; SS < (1 << n); SS++) {
		bool flag = 0;
		for (int u = 1; u <= n; u++) if (chk(SS, u - 1)) flag |= f[SS][u][0][0];
		if (!flag) continue;
		// start from (all ^ SS);
//		if (SS != 16) continue;
//		cout << "? " << SS << endl;
		ans = INF, dfs(all ^ SS, all ^ SS);
		Ans = min(Ans, ans);
	}
	printf("%d ", Ans);
}

void solve() {
	scanf("%d%d", &n, &q), idx = 0;
	for (int i = 1; i <= n; i++) h[i] = -1;
	for (int i = 1; i <= n; i++) scanf("%d%d", &a[i], &b[i]);
	for (int i = 1, u, v; i < n; i++) scanf("%d%d", &u, &v), add(u, v), add(v, u);
	while (q--) {
		int x, y; scanf("%d%d", &x, &y);
		query(x, y);
	}
	puts("");
}

int main() {
//	freopen("bomb3.in", "r", stdin);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	scanf("%d%d", &cid, &T);
	while (T--) solve();
	return 0;
}
