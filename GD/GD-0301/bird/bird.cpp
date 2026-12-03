#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9 + 7;
const int N = 5010;
int CC, T;
int n, p, a[N], b[N], c[N], p10[N], ans;
bool vis[5000010];
int ksm(int x, int y) {
	int res = 1;
	while (y) {
		if (y % 2 == 1) res = res * x % mod;
		x = x * x % mod;
		y /= 2;
	}
	return res;
}
void dfs(int x) {
	if (vis[x]) return ;
	vis[x] = 1;
	int tmp = x, S = 0;
	for (int i = 1; i <= n; i++) {
		b[i] = tmp % 10;
		tmp /= 10;
		S += b[i];
	}
	ans = (ans + ksm(p, S)) % mod;
	for (int i = 1; i <= n; i++) {
		for (int l = 1; l <= i; l++) {
			for (int r = i; r <= n; r++) {
				int nxt = 0;
				tmp = x;
				for (int j = 1; j <= n; j++) {
					c[j] = tmp % 10;
					tmp /= 10;
				}
				for (int j = l; j <= r; j++) {
					c[j] = i;
				}
				for (int j = 1; j <= n; j++) {
					nxt += c[j] * p10[j - 1];
				}
				if (!vis[nxt]) dfs(nxt);
			}
		}
	}
}
void solve() {
	cin >> n >> p;
	p10[0] = 1;
	int now = 0;
	for (int i = 1; i <= n; i++) {
		scanf("%lld", &a[i]);
		p10[i] = p10[i - 1] * 10;
		now += a[i] * p10[i - 1];
	}
	ans = 0;
	memset(vis, 0, sizeof(vis));
	dfs(now);
	cout << ans << "\n";
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> CC >> T;
	while (T--) {
		solve();
	}
	return 0;
}
