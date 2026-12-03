#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const ll N = 1e5 + 10;

ll a, b;

ll gcd(ll x, ll y) {
	if (!y)
		return x;
	return gcd(y, x % y);
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int C, _;
	cin >> C >> _;
	while (_--) {
		cin >> a >> b;
		if (a < b)
			swap(a, b);
		ll x = a - b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		ll ans = a * b / gcd(a, b);
		for (ll i = 1; i * i <= x; i++) {
			if (x % i == 0) {
				ll nx = i - (b % i);
				ans = min(ans, (a + nx) * (b + nx) / i);
				if (x / i != i) {
					ll ni = x / i;
					ll n2x = ni - (b % ni);
					ans = min(ans, (a + n2x) * (b + n2x) / ni);
				}
			}
		}
		cout << ans << '\n';
	}
	
	return 0;
}
