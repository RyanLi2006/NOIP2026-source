#include <bits/stdc++.h>

using namespace std;
using ll = long long;

ll calc(ll a, ll b, ll g) {
	ll x = -(b % g);
	x += g;
	x %= g;
	return (a + x) * (b + x) / g;
}

void solve() {
	ll a, b;
	cin >> a >> b;
	if (a == b) {
		cout << a << '\n';
		return;
	}
	if (b > a) swap(a, b);
	ll d = a - b;
	ll ans = 0x3f3f3f3f3f3f3f3fll;
	for (ll i = 1; i * i <= d; i++) {
		if (d % i == 0) {
			if (i * i == d) {
				ans = min(ans, calc(a, b, i));
			} else {
				ans = min(ans, calc(a, b, i));
				ans = min(ans, calc(a, b, d / i));
			}
		}
	}
	cout << ans << '\n';
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr); 
	int c, t; cin >> c >> t;
	while (t--) solve();
	return 0;
}
