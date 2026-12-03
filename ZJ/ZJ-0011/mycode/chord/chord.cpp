#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int c, t;
ll a, b;
inline ll calc(ll a, ll b) { return a / __gcd(a, b) * b; }
inline vector<ll> split(ll v) {
	vector<ll> ans;
	for (ll i = 1; i * i <= v; i++)
		if (v % i == 0) ans.push_back(i), ans.push_back(v / i);
	return ans;
}
inline void work() {
	cin >> a >> b;
	ll g = abs(a - b);
	vector<ll> c = split(g);
	ll ans = calc(a, b);
	for (ll v : c) {
		// cerr << "find v:" << v << endl;
		ll ea = a + (v - a % v);
		ll eb = b + (v - b % v);
		ans = min(ans, calc(ea, eb));
	}
	cout << ans << '\n';
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> c >> t;
	while (t--) work();
	return 0;
}