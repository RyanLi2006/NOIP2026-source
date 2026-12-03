#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5100, mod = 1e9 + 7;
int n, a[N], c, T, p, cnt[N*N], ans[N], x;
int ksm(int x, int k) {
	int res = 1;
	while (k) {
		if (k & 1) res *= x, res %= mod;
		k >>= 1; x *= x, x %= mod;
	}
	return res;
}
void dfs(int m, int sum) {
	if (m == n) {
		if (!cnt[sum]) ans[++ x] = sum;
		cnt[sum] ++;
		return;
	}
	for (int i = 0; i <= n; i ++) dfs(m + 1, sum + i);
	return;
}
void solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; i ++) cin >> a[i];
	for (int i = 1; i <= x; i ++) cnt[ans[i]] = 0, ans[i] = 0;
	x = 0;
	dfs(0, 0);
	int res = 0;
	for (int i = 1; i <= x; i ++) 
		res += ksm(p, ans[i]) *cnt[ans[i]];
	cout << res <<'\n';
	return;
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while (T --) {
		solve();
	}
	return 0;
}
