#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr ll N = 5010, P = 1e9 + 7;
array<ll, N> a, b;
ll c, t, n, p, ans, cnt;
array<array<ll, N>, N> dp;
ll qpow(ll a, ll b) {
	ll res = 1;
	while(b) {
		if(b & 1) {
			res = res * a % P;
		}
		a = a * a % P, b >>= 1;
	}
	return res;
}
bitset<200010> vis;
void dfs(ll now, ll sum) {
	if(now > n) {
		ll hs = 0;
		for(ll i = 1; i <= n; i++) {
			hs += (b[i] ? b[i] : a[i]) * qpow(n + 1, i - 1);
		}
		if(vis[hs]) {
			return;
		}
		vis.set(hs);
		/*
		for(ll i = 1; i <= n; i++) {
			cerr << (b[i] ? b[i] : a[i]) << " \n"[i == n];
		}
		for(ll i = 1; i <= n; i++) {
			cerr << '#' << b[i] << " \n"[i == n];
		}
		*/
		ans = (ans + qpow(p, sum)) % P, cnt++;
		return;
	}
	b[now] = 0;
	bool f = 1, f1 = 1;
	for(ll i = 1; i < now; i++) {
		if(b[i] >= now) {
			f1 = 0;
			break;
		}
	}
	if(f1) {
		dfs(now + 1, sum + a[now]);
	}
	for(ll i = 1; i <= n; i++) {
		if(i < now && b[i] == 0) {
			continue;
		}
		f = 1;
		b[now] = i;
		for(ll j = 1; j < now; j++) {
			if((b[j] >= now && i <= j) || (j >= i && b[j] == 0)) {
				f = 0;
				break;
			}
		}
		if(f) {
			dfs(now + 1, sum + i);
		}
	}
}
void work() {
	ans = cnt = 0, vis.reset();
	cin >> n >> p;
	for(ll i = 1; i <= n; i++) {
		cin >> a[i];
	}
	dfs(1, 0);
	cout << ans << '\n';
//	cerr << ans << ' ' << cnt << "\n\n";
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin >> c >> t;
	while(t--) {
		work();
	}
}
