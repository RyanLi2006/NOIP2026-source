#include"bits/stdc++.h"
#define int long long
using namespace std;
const int N = 5005, mod = 1e9 + 7;
int c, t, n, p;
vector<int>a;
int cnt[N * N];
int fpow(int a, int b) {
	int re = 1;
	while (b) {
		if (b & 1)
			re = re * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return re;
}
int pows[N * N] = {1}, fac[N], inv[N];
void init() {
	fac[0] = 1;
	for (int i = 1; i < N; i++)
		fac[i] = fac[i - 1] * i % mod;
	inv[N - 1] = fpow(fac[N - 1], mod - 2);
	for (int i = N - 2; i; i--)
		inv[i] = inv[i + 1] * (i + 1) % mod;
}
int C(int n, int m) {
	return fac[n] * inv[m] % mod * inv[n - m] % mod;
}
set<vector<int>>vis;
int tot;
void dfs(vector<int>a, int cnt, int lastx) {
	if (vis.count(a))
		return;
//	if (cnt >= n)
//		return;
//	for (int i = 1; i <= n; i++)
//		cout << a[i] << ' ';
//	cout << '\n';
	vis.insert(a);
	for (int x = 1; x <= n; x++) {
		if (x == lastx)
			continue;
		for (int l = 1; l <= x; l++) {
			vector<int>nxt = a;
			for (int i = l; i < x; i++)
				nxt[i] = x;
			for (int r = x; r <= n; r++) {
				nxt[r] = x;
				dfs(nxt, cnt + 1, x);
			}
		}
	}
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	init();
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		a.resize(n + 1);
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n * n; i++)
			cnt[i] = 0, pows[i] = pows[i - 1] * p % mod;
		vis.clear();
		tot = 0;
		dfs(a, 0, 0);
//		cout << tot << '\n';
		int ans = 0;
		for (auto b : vis) {
			int sum = 0;
			for (int i = 1; i <= n; i++)
				sum += b[i];
			ans = (ans + pows[sum]) % mod;
		}
		cout << ans << '\n';
	}
	return 0;
}