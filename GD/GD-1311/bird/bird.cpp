#include<bits/stdc++.h>
using namespace std;
int c, t, n, p, ans, now, sum, a[5005];
bool vis[105];
const int mod = 1e9 + 7;
int pw(int x, int y) {
	int res = 1;
	while (y != 0) {
		if (y & 1) {
			res = 1ll * res * x % mod;
		}
		y >>= 1;
		x = 1ll * x * x % mod;
	}
	return res;
}
void dfs(int x) {
	now = 0, sum = 0;
	for (int i = 1; i <= n; i++) {
		now = now * (n + 1) + a[i];
		sum += a[i];
	}
	if (vis[now] == 0) {
		vis[now] = 1;
		ans += pw(p, sum);
		if (ans >= mod) {
			ans -= mod;
		}
	}
	if (x == n + 1) {
		return;
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= i; j++) {
			for (int k = i; k <= n; k++) {
				int tmp[5];
				for (int l = 1; l <= n; l++) {
					tmp[l] = a[l];
				}
				for (int l = j; l <= k; l++) {
					a[l] = i;
				}
				dfs(x + 1);
				for (int l = j; l <= k; l++) {
					a[l] = tmp[l];
				}
			}
		}
	}
	return;
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	if (c == 1) {
		while (t--) {
			cin >> n >> p;
			for (int i = 1; i <= n; i++) {
				cin >> a[i];
			}
			for (int i = 0; i <= 100; i++) {
				vis[i] = 0;
			}
			ans = 0;
			dfs(1);
			cout << ans << '\n';
		}
	}
	return 0;
}
