#include <bits/stdc++.h>
using namespace std;

const int N = 5010, mod = 1e9 + 7;
typedef long long ll;

int c, t, n, p;
vector<int> a, b;
ll ans;
map<vector<int>, bool> mp;

ll qpow(ll a, ll b) {
	ll res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

void dfs(int u, ll s) {
	if (u == n + 1) {
		if (!mp[a]) {
			mp[a] = 1;
			ans = (ans + qpow(p, s)) % mod;
		}
		return;
	}
	for (int i = 1; i <= n; i ++) {
		a[u] = i;
		dfs(u + 1, s + a[u]);
		a[u] = b[u];
	}
}

void solve() {
	cin >> n >> p;
	a.resize(n + 1);
	b.resize(n + 1);
	mp.clear();
	for (int i = 1; i <= n; i ++)
		cin >> a[i],
		b[i] = a[i],
		ans = (ans + a[i]) % mod;
	mp[a] = 1;
	ans = qpow(p, ans);
	dfs(1, 0);
	cout << ans << '\n';
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t --) solve();
	return 0;
}