#include <bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;

ll c, T;
ll a, b;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while (T--) {
		cin >> a >> b;
		if (a > b) swap(a, b);
		ll c = b - a;
		if (c == 0) {
			cout << a << endl;
			continue;
		}
		vector<ll> y;
		y.emplace_back(1);
		for (ll i = 2; i * i <= c; i++) {
			if (c % i == 0) {
				vector<ll> times;
				ll nt = 1;
				times.emplace_back(nt);
				while (c % i == 0) {
					nt *= i;
					times.emplace_back(nt);
					c /= i;
				}
				vector<ll> ny;
				for (auto x : y) {
					for (auto t : times) {
						ny.emplace_back(x * t);
					}
				}
				y.swap(ny);
			}
		}
		if (c > 1) {
			ll i = c;
			vector<ll> times;
			ll nt = 1;
			times.emplace_back(nt);
			while (c % i == 0) {
				nt *= i;
				times.emplace_back(nt);
				c /= i;
			}
			vector<ll> ny;
			for (auto x : y) {
				for (auto t : times) {
					ny.emplace_back(x * t);
				}
			}
			y.swap(ny);
		}
		ll ans = a * b;
		for (auto d : y) {
			ll x = (a + d - 1) / d;
			x *= d;
			x -= a;
			ans = min(ans, (a + x) * (b + x) / d);
		}
		cout << ans << endl;
	}
	return 0;
}
// 100pts