#include<iostream>
#include<algorithm>
#include<vector>
#include<cmath>
#include<utility>
using namespace std;
using ll = long long;
ll c;
ll a, b;
ll ans;
vector<pair<ll, ll>> p;
ll gcd(ll a, ll b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}
ll check(ll x) {
	return (a + x) * (b + x) / gcd(a - b, b + x);
}
bool check2(ll x) {
	for (ll i = 2;i <= sqrt(x);++i) {
		if (x % i == 0) return false;
	}
	return true;
}
void dfs(ll u, ll j) {
	if (j == (ll)p.size()) {
		if (u < b) return;
		ans = min(ans, check(u - b));
		return;
	}
	dfs(u, j + 1);
	ll s = u;
	for (ll i = 1;i <= p[j].second;++i) {
		s *= p[j].first;
		dfs(s, j + 1);
	}	
	return;
}
void solve() {
	cin >> a >> b;
	if (a < b) swap(a, b);
	if (a == b) {
		cout << a << '\n';
		return;
	}
	if (c >= 16 && c <= 18) {
		cout << check(0) << '\n';
		return;
	}
	if (check2(a - b)) {
		cout << check(0) << '\n';
		return;
	}
	ans = check(0);
	if (a - b <= 1e4) {
		for (ll i = 1;i <= a - b;++i) ans = min(ans, check(i));
		cout << ans << '\n';
		return;
	}
	ll d = a - b;
	p.clear();
	for (ll i = 2;i <= d;++i) {
		if (d % i == 0) {
			ll cnt = 0;
			while (d % i == 0) cnt++, d /= i;
			p.emplace_back(i, cnt);
			cnt = 0;
			while (d % i == 0) cnt++, d /= i;
			p.emplace_back(i, cnt);
		}
	}
	if (d != 1) p.emplace_back(d, 1);
	dfs(1, 0);
	cout << ans << '\n';
	return;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll _ = 1;
	cin >> c >> _;
	while (_--) {
		solve();
	}
}
