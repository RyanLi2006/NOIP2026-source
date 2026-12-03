#include <bits/stdc++.h>

using ll = long long;

void solve() {
	ll a, b;
	std::cin >> a >> b;
	if (a > b) std::swap(a, b);
	
	ll ans = a / std::__gcd(a, b) * b;
	for (ll i = 1; i * i <= b - a; i ++) {
		if ((b - a) % i) continue;
		{
			ll d = i;
			ll x = (d - b % d) % d;
			ans = std::min(ans, (b + x) / d * (a + x));
		}
		{
			ll d = (b - a) / i;
			ll x = (d - b % d) % d;
			ans = std::min(ans, (b + x) / d * (a + x));
		}
	}
	
	std::cout << ans << '\n';
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	std::cout.tie(0);
	
	int c, t;
	std::cin >> c >> t;
	
	while (t --) solve();
	return 0;
}