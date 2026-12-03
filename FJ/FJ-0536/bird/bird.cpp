#include<bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr ll mod = 1e9 + 7;
constexpr int N = 5000;
ll n, p, a[N + 5], z[N + 5];
ll qpow(ll x, ll y) {
	ll ans = 1;
	while(y) {
		if(y & 1) ans = ans * x % mod;
		x = x * x % mod; y >>= 1;
	} return ans;
}
ll l[N + 5], r[N + 5], cl[N + 5]; 
set<vector<ll> > s;
void dfs(int x) {
	if(x == n + 1) {
		for(int i = 1; i <= n; ++i) z[i] = i, cl[i] = a[i];
		do {
			for(int i = 1; i <= n; ++i) {
				for(int j = l[z[i]]; j <= r[z[i]]; ++j) cl[j] = z[i];
			}
			vector<ll> d;
			for(int i = 1; i <= n; ++i) d.push_back(cl[i]);
			s.insert(d);
			for(int i = 1; i <= n; ++i) cl[i] = a[i]; 
		} while(next_permutation(z + 1, z + n + 1));
		return;
	}
	dfs(x + 1);
	for(int j = x; j >= 1; --j)
		for(int k = x; k <= n; ++k) l[x] = j, r[x] = k, dfs(x + 1);
	l[x] = r[x] = 0; 
}
void solve() {
	s.clear();
	cin >> n >> p;
	for(int i = 1; i <= n; ++i) cin >> a[i];
	dfs(1);
	ll sum = 0;
	for(auto x : s) {
		ll tot = 0;
		for(auto y : x) tot += y;
		sum += qpow(p, tot); sum %= mod;
	}
	cout << sum << '\n';
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
  int c, t; cin >> c >> t;
  while(t--) solve();
	return 0;
}
