#include <bits/stdc++.h>
using namespace std;

#define int long long

const int MOD = 1e9 + 7;

bool vis[1000005];
int n, p, ans, a[25], pw[405];

int hs() {
	int s = 0, v = 1;
	for (int i = 1; i <= n; ++i)
		s += v * a[i], v *= n + 1;
	return s;
}

int sum() {
	int s = 0;
	for (int i = 1; i <= n; ++i)
		s += a[i];
	return s;
}

void dfs() {
	int hsv = hs();
	if (vis[hsv])
		return;
	vis[hsv] = 1, ans = (ans + pw[sum()]) % MOD;
	int b[n+5];
	for (int i = 1; i <= n; ++i)
		b[i] = a[i];
	for (int i = 1; i <= n; ++i) {
		for (int j = 1; j <= n; ++j)
			a[j] = b[j];
		for (int l = i; l; --l) {
			a[l] = i;
			for (int r = i; r <= n; ++r)
				a[r] = i, dfs();
			for (int r = i; r <= n; ++r)
				a[r] = b[r];
		}
	}
	for (int i = 1; i <= n; ++i)
		a[i] = b[i];
}

void solve() {
	memset(vis, 0, sizeof(vis));
	ans = 0, cin >> n >> p, pw[0] = 1;
	for (int i = 1; i <= n; ++i)
		cin >> a[i];
	for (int i = 1; i <= n * n; ++i)
		pw[i] = pw[i-1] * p % MOD;
	dfs(), cout << ans << '\n';
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--)
		solve();
	return 0;
}
