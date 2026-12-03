#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 20, mod = 1e9 + 7;
int C, T, n, a[N], p[N], ans = 0, base, pw[1010];
int l[N], r[N], nx[N], f[N], k[N];
inline void dfs(int u) {
	if (u == n + 1) {
		for (int i = 1; i <= n; i ++) l[i] = n + 1, r[i] = 0;
		for (int i = 1; i <= n; i ++)
			if (a[i] != p[i])
				l[p[i]] = min(l[p[i]], i), r[p[i]] = max(r[p[i]], i);
		int cnt = 0;
		for (int i = 1; i <= n; i ++) {
			if (r[i]) {
				l[i] = min(l[i], i);
				r[i] = max(r[i], i);
				f[++ cnt] = i;
				nx[cnt] = cnt;
			}
			k[i] = a[i];
		}
		int fl = 0;
		do {
			for (int i = 1; i <= cnt; i ++) {
				int j = f[nx[i]];
				for (int a = l[j]; a <= r[j]; a ++)
					k[a] = j;
			}
			int tt = 0;
			for (int i = 1; i <= n; i ++) tt += k[i] == p[i];
			if (tt == n) {
				fl = 1;
				break;
			}
		} while (next_permutation(nx + 1, nx + cnt + 1));
		if (fl) {
			int s = 0;
			for (int i = 1; i <= n; i ++) s += p[i];
			ans = (ans + pw[s]) % mod;
		}
		return;
	}
	for (int i = 0; i <= n; i ++) {
		if (i == 0 && a[u]) continue;
		p[u] = i;
		dfs(u + 1);
	}
}
inline void solve() {
	cin >> n >> base;
	ans = 0;
	pw[0] = 1;
	for (int i = 1; i <= 100; i ++) pw[i] = pw[i - 1] * base % mod;
	for (int i = 1; i <= n; i ++) cin >> a[i];
	dfs(1);
	cout << ans << '\n';
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> C >> T;
	while (T --) solve();
	return 0;
}