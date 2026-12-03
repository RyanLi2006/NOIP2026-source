#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5010;
const int mod = 1e9 + 7; 
int n, p, ans, a[N], s[N], f[N * N];
void dfs(int x) {
	if (x == n + 1) {
		int sum = 0;
		for (int i = 1; i <= n; i++) {
			sum += a[i];
			cout << a[i] << ' ';
		}
		cout << '\n'; 
		ans = (ans + f[sum]) % mod;
		return;
	}
	for (int i = a[x - 1]; i <= n; i++) {
		if (i == 0 && s[x] != 0) continue;
		a[x] = i;
		dfs(x + 1); 
	}
}
void solve() {
	cin >> n >> p;
	f[0] = 1;
	for (int i = 1; i <= n * n; i++) {
		f[i] = f[i - 1] * p % mod;
	}
	for (int i = 1; i <= n; i++) {
		cin >> s[i];
	}
	sort(s + 1, s + n + 1);
	ans = 0;
	dfs(1);
	cout << ans << '\n'; 
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	} 
	return 0;
}
