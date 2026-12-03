#include <iostream>
#include <vector>
using namespace std;
typedef long long ll;
ll c, t, a, b, ans, prime[3505];
int cnt;
vector < pair < ll, ll > > ps;
bool isprime(ll x) {
	for (ll i = 2; i * i <= x; i++)
		if (x % i == 0) return 0;
	return 1;
}
ll mpow(ll a, ll x) {
	ll ans = 1;
	for (ll i = 1; i <= x; i++) ans *= a;
	return ans;
}
void dfs(int len, ll cur) {
	if (len == (int) ps.size()) {
		ans = min(ans, ((a - 1) / cur + 1) * cur * ((b - 1) / cur + 1));
		return ;
	}
	for (ll i = 0; i <= ps[len].second; i++) {
		dfs(len + 1, cur * mpow(ps[len].first, i));
	}
}
void solve() {
	cin >> a >> b;
	if (a == b) {
		cout << a << '\n';
		return ;
	}
	if (a > b) swap(a, b);
	ll p = b - a;
	ans = 1e18;
	ps.clear();
	for (int i = 1; i <= 3401; i++) {
		ll ti = 0;
		while (p % prime[i] == 0) {
			p /= prime[i];
			ti++;
		}
		if (ti) ps.push_back({prime[i], ti});
	}
	dfs(0, 1);
	cout << ans << '\n';
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for (ll i = 2; i * i <= 1000000000; i++) {
		if (isprime(i)) prime[++cnt] = i;
	}
	while (t--) solve();
	return 0;
}

