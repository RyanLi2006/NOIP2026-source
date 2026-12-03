#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll N = 5e3 + 5, mod = 1e9 + 7;
ll cid, tc, n, p, a[N], ans;

ll qpow(ll x, ll y) {
	if (y == 0) {
		return 1;
	}
	ll res = qpow(x, y / 2);
	res = res * res % mod;
	if (y % 2) {
		res = res * x % mod;
	}
	return res;
}

map<vector<ll>, bool> f;

void dfs(vector<ll> vec) {
	if (f[vec]) {
		return;
	}
	f[vec] = 1;
	ll sum = 0;
	for (ll i = 0; i < n; i++) {
		sum += vec[i];
	}
	ans += qpow(p, sum);
	ans %= mod;
	for (ll x = 0; x < n; x++) {
		vector<ll> nv = vec;
		for (ll l = x; l >= 0; l--) {
			nv[l] = x + 1;
			for (ll r = x; r < n; r++) {
				nv[r] = x + 1;
				dfs(nv);
			}
			for (ll r = x; r < n; r++) {
				nv[r] = vec[r];
			}
		}
	}
}

void solve() {
	ans = 0;
	f.clear();
	scanf("%lld %lld", &n, &p);
	vector<ll> vec;
	for (ll i = 1; i <= n; i++) {
		scanf("%lld", &a[i]);
		vec.push_back(a[i]);
	}
	dfs(vec);
	printf("%lld\n", ans);
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld %lld", &cid, &tc);
	while (tc--) {
		solve();
	}
	return 0;
}