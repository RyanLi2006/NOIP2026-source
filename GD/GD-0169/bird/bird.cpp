#include <iostream>
using namespace std;
constexpr int maxn = 5e3 + 10, mod = 1e9 + 7; 
int a[maxn], b[maxn], qpow[maxn * maxn], vis[maxn], L[maxn], R[maxn], ans, n;
void dfs (int dep) {
	if (dep == n + 1) {
		int col = b[1], l = 1, r = 1;
		for (int i = 0; i <= n; i ++) vis[i] = 0, L[i] = 1e9, R[i] = -1;
		int SUM = 0;
		for (int i = 1; i <= n; i ++) {
			SUM += b[i];
			if (a[i] != b[i]) {
				L[b[i]] = min(L[b[i]], i);
				R[b[i]] = max(R[b[i]], i);
			}
			if (b[i] == col) r = i;
			else {
				if (vis[col] == 1) {
					return;
					vis[col] = 1;
				} l = i, r = i, col = b[i];
			}
		}
		for (int i = 1; i <= n; i ++) {
			if (L[i] == 1e9) continue;
			for (int j = L[i]; j <= R[i]; j ++) {
				if (b[j] != i) continue;
			}
		}
		for (int i = 1; i <= n; i ++) {
			if (b[i] != i) {
				for (int j = 1; j < i; j ++) {
					if (b[j] == i && b[j] != a[j]) return;
				}
				for (int j = i + 1; j <= n; j ++) {
					if (b[j] == i && b[j] != a[j]) return;
				}
			}
			int L = i, R = i;
			while (L - 1 >= 1 && b[L - 1] == i) L --;
			while (R + 1 <= n && b[R + 1] == i) R ++;
			for (int j = 1; j < L; j ++) {
				if (b[j] == i && b[j] != a[j]) return;
			}
			for (int j = R + 1; j <= n; j ++) {
				if (b[j] == i && b[j] != a[j]) return;
			}
		}
//		cout << "one y : ";
//		for (int i = 1; i <= n; i ++) {
//			cout << b[i] << ' ';
//		} cout << '\n';
		ans += qpow[SUM]; if (ans >= mod) ans -= mod;
		return;
	}
	for (int v = 1; v <= n; v ++) {
		b[dep] = v; dfs(dep + 1);
	} if (a[dep] == 0) {
		b[dep] = 0; dfs(dep + 1);
	}
}
void solve () {
	int p; cin >> n >> p;
	for (int i = 1; i <= n; i ++) {
		cin >> a[i];
	} qpow[0] = 1;
	for (int i = 1; i <= n * n; i ++) {
		qpow[i] = 1ll * qpow[i - 1] * p % mod;
	} ans = 0; dfs(1); cout << ans << '\n';
}
signed main () {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int c, tid; cin >> c >> tid;
	while (tid --) solve();
}
