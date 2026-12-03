/**
 * @file NOIP 2026
 *       Problem C. bird
 * @author BJ-0073
 *         LG-1014842 liuli688
 * @date 2026/11/28
*/

// What will happen if I struggle now?
// Reflection eternal...
// Far Away Light - technoplanet

// Blackbird - Kobaryo

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5010, P = 1e9 + 7;
int C, T, n, p, a[N], b[N], c[N], id[N];
ll ans;
ll qpow(ll a, ll b) {
	ll res = 1;
	for (; b; b >>= 1, a = a * a % P)
		if (b & 1)
			res = res * a % P;
	return res;
}
bool ok;
void dfs2(int u) {
	if (u == n + 1) {
		int f = 1, s = 0;
		for (int i = 1; i <= n; ++i)
			f &= b[i] == c[i], s += b[i];
		if (f) {
			for (int i = 1; i <= n; ++i)
				cerr << b[i] << " \n"[i == n];
		}
		(ans += f * qpow(p, s) % P) %= P;
		if (f) ok = 1;
		return ;
	}
	int x = id[u];
	vector<int> d(n + 1);
	dfs2(u + 1);
	for (int i = 1; i <= x; ++i) {
		for (int j = 1; j <= n; ++j)
			d[i] = c[i];
		for (int j = x; j <= n; ++j)
			c[j] = x;
		dfs2(u + 1);
		if (ok) return ;
		for (int j = 1; j <= n; ++j)
			c[i] = d[i];
	}
}
void check() {
	iota(id + 1, id + n + 1, 1); ok = 0;
	do {
		for (int i = 1; i <= n; ++i)
			c[i] = a[i];
		dfs2(1);
		if (ok) break;
	} while (next_permutation(id + 1, id + n + 1));
}
void dfs(int u) {
	if (u == n + 1) {
		check();
		return ;
	}
	for (int i = 0; i <= n; ++i)
		b[u] = i, dfs(u + 1);
}
signed main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	for (cin >> C >> T; T--; ) {
		cin >> n >> p; ans = 0;
		for (int i = 1; i <= n; ++i)
			cin >> a[i];
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}

// 白鸟白鸟不要回头望 你要替我飞去那地方
// 一去那地方 那是你我共同故乡

// 悠悠天边看见那匆匆划过的告死鸟啊 请你再慢一点那人还有愿未了啊

// No regrets!
// 明年再见！
// NOIP/NGOI2027 RP++