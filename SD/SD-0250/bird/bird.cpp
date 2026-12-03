#include <bits/stdc++.h>
using namespace std;
const int N = 5005, B = 131, P = 1e9 + 7;
int id, T, n, p, ans, a[N], b[N], c[N], l[N], r[N], v[N];
map<int, int> mp;
//int f[N][N], s[N][N], g[N][N];
int qpow (int a, int b) {
	int res = 1;
	for (; b; b >>= 1, a = 1ll * a * a % P)
		if (b & 1) res = 1ll * res * a % P;
	return res;
}
void dfs2 (int t) {
	if (t > n) {
		for (int i = 1; i <= n; ++i) c[i] = a[i];
		for (int i = 1; i <= n; ++i) {
			if (!l[i]) continue;
			for (int j = l[i]; j <= r[i]; ++j) c[j] = b[i];
		}
		int h = 0, s = 0;
		for (int i = 1; i <= n; ++i)
			s += c[i], h = (1ll * h * B % P + c[i]) % P;
		if (!mp.count(h)) mp[h] = 1, ans = (ans + qpow(p, s)) % P;
		return;
	}
	dfs2(t + 1);
	for (int i = 1; i <= b[t]; ++i)
		for (int j = b[t]; j <= n; ++j)
			l[t] = i, r[t] = j, dfs2(t + 1);
}
void dfs (int t) {
	if (t > n) {dfs2(1); return;}
	for (int i = 1; i <= n; ++i)
		if (!v[i]) b[t] = i, v[i] = 1, dfs(t + 1), v[i] = 0;
}
void solve () {
	cin >> n >> p, mp.clear();
	for (int i = 1; i <= n; ++i) cin >> a[i];
	ans = 0, dfs(1), cout << ans << endl;
//	memset(f, 0, sizeof(f)), memset(g, 0, sizeof(g));
//	cin >> n >> p, f[0][0] = g[n + 1][n + 1] = 1;
//	for (int i = 1; i <= n; ++i) cin >> a[i];
//	for (int i = 1; i <= n; ++i) {
//		f[i][0] = 1ll * f[i - 1][i - 1] * qpow(p, a[i]) % P;
//		for (int j = 1; j <= i; ++j)
//			for (int k = 1; k <= j; ++k)
//				f[i][j] = (f[i][j] + 1ll * f[k - 1][k - 1] * qpow(p, j * (i - k + 1 - (j == a[i]))) % P) % P;
//		for (int j = 0; j <= i; ++j) cout << f[i][j] << " "; puts("");
//		for (int j = 1; j <= i; ++j)
//			f[i][j] = (f[i][j - 1] + f[i][j]) % P;
//	}
//	puts("");
//	for (int i = n; i; --i) {
//		g[i][n + 1] = 1ll * g[i + 1][i + 1] * qpow(p, a[i]) % P;
//		for (int j = i; j <= n; ++j)
//			for (int k = j; k <= n; ++k)
//				g[i][j] = (g[i][j] + 1ll * g[k + 1][k + 1] * qpow(p, j * (k - i + 1 - (j == a[i]))) % P) % P;
//		for (int j = i; j <= n; ++j) cout << g[i][j] << " "; puts("");
//		for (int j = n; j; --j)
//			g[i][j] = (g[i][j + 1] + g[i][j]) % P;
//	}
//	puts("");
//	int ans = 0, res = 1;
//	for (int i = 1; i <= n; ++i) {
//		for (int l = i; l; --l)
//			for (int r = i; r <= n; ++r)
//				ans = (ans + 1ll * qpow(p, i * (r - l + 1)) * f[l - 1][l - 1] % P * g[r + 1][r + 1] % P) % P;
//		res = 1ll * res * qpow(p, a[i]) % P;
//	}
//	cout << (ans + res) % P << endl;
}
int main () {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> id >> T;
	while (T--) solve();
	return 0;
}
