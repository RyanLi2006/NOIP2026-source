#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll my_gcd(ll a, ll b) {
	if (b == 0) return a;
	return my_gcd(b, a % b);
}
ll my_lcm(ll a, ll b) {
	return a * b / my_gcd(a, b);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll c, t;
	cin >> c >> t;
	while (t--) {
		ll a, b;
		cin >> a >> b;
		if (a > b) {
			swap(a, b);
		}
		if (b % a == 0) {
			cout << b << "\n";
			continue;
		}
		ll diff = b - a;
		if (diff % a == 0 || a % diff == 0) {
			cout << my_lcm(a, b) << "\n";
			continue;
		}
		if (a > diff) {
			ll x = (a + diff - 1) / diff * diff - a;
			cout << my_lcm(a + x, b + x) << "\n";
		} else {
			ll x = LLONG_MAX;
			for (ll i = 1; i * i <= diff; i++) {
				if (diff % i == 0) {
					if (i > a) {
						x = min(x, i - a);
					}
					if (diff / i > a) {
						x = min(x, diff / i - a);
					}
				}
			}
			cout << my_lcm(a + x, b + x) << "\n";
		}
	}
	return 0;
}
