#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int N = 5005, mod = 1e9+7;
int n, p, a[N], ans;
int qpow(int x, int y);
void dfs(int dep, int sum);
void solve();
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t; cin >> c >> t;
	while (t--) solve();
	return 0;
}
int qpow(int x, int y) {
	int ret = 1;
	while (y) {
		if (y & 1) ret = (ret * x) % mod;
		x = (x * x) % mod;
		y >>= 1; 
	}
	return ret;
}
void dfs(int dep, int sum) {
	if (dep == n + 1) {
		ans += qpow(p, sum);
		return;
	}
	if (a[dep] == 0) dfs(dep + 1, sum);
	for (int i = 1; i <= n; i++) {
		dfs(dep + 1, sum + i);
	}
}
void solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];
	dfs(1, 0);
	cout << ans << '\n';
}
