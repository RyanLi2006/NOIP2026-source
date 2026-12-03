#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod = 1e9 + 7;
int fastpow(ll a, ll b)
{
	ll res = 1;
	while (b) {
		if (b & 1) {
			res = (res * a) % mod;
		}
		a = (a * a) % mod;
		b >>= 1;
	}
	return res;
}
map<vector<int>, bool> vis;
ll ans = 0;
int n, p;
void dfs(vector<int> a)
{
	if (vis[a])	 {
		return;
	}
	vis[a] = 1;
	int cnt = 0;
	for (int i = 0; i < n; i++) {
		cnt += a[i];
	}
	ans = (ans + fastpow(p, cnt)) % mod;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j <= i; ++j) {
			for (int k = i; k < n; ++k) {
				auto b = a;
				for (int l = j; l <= k; ++l) {
					b[l] = i + 1;
				}
				dfs(b);
			}
		}
	}
}
void solve()
{
	vis.clear();
	cin >> n >> p;
	vector<int> a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	ans = 0;
	dfs(a);
	cout << ans << '\n';
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}