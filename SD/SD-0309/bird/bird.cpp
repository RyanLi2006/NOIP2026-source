#include <bits/stdc++.h>
using namespace std;

const int N = 5e3 + 5, P = 1e9 + 7, M = 131;
using ll = long long;
using ull = unsigned long long;

int a[N], n, p;
bool vis[N];
ll res = 0;
int old[N]; 
unordered_map<ull, bool> mp;

ll qpow(ll as, ll m) {
	ll ans = 1;
	while (m) {
		if (m & 1) ans = (ans * as) % P;
		as = (as * as) % P;
		m >>= 1;
	}
	return ans % P;
}

void dfs() {
	ull _hash = 0;
	ll sum = 0;
	for (int i = 1; i <= n; ++i) {
		_hash = _hash * M + a[i] + 1;
		sum = sum + a[i];
	}
	if (mp.find(_hash) == mp.end()) {
		res = (res + qpow(p, sum)) % P;
		mp[_hash] = true;
	}
	for (int i = 1; i <= n; ++i) {
		if (vis[i]) continue;
		vis[i] = true;
		dfs();
		for (int l = 1; l <= i; ++l) {
			for (int r = i; r <= n; ++r) {
				for (int j = l; j <= r; ++j) {
					old[j] = a[j];
					a[j] = i;
				}
				dfs();
				for (int j = l; j <= r; ++j) {
					a[j] = old[j];
				}
			}
		}
		vis[i] = false;
	}
}

void solve() {
	scanf("%d%d", &n, &p);
	for (int i = 1; i <= n; ++i) {
		scanf("%d", &a[i]);
	}
	mp.clear();
	res = 0;
	dfs();
	printf("%lld\n", res);
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
// 	Why I choose learing OI?
//	freopen("bird.in", "r", stdin);
//	freopen("bird.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t--) {
		solve();
	}
	return 0;
}
