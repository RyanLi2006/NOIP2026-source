#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
const ll INF = 2e18;
int c, T;
ll a, b;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T--) {
		cin >> a >> b;
		if (a > b) swap(a, b);
		if (a == b) {cout << b << '\n'; continue;}
		ll g = b - a, ans = INF;
		for (ll i = 1; i * i <= g; i++) {
			if (g % i) continue;
			ll x = ((a + i - 1) / i) * i, y = ((b + i - 1) / i) * i;
			ans = min(ans, x / i * y);
			if (i != g / i) {
				ll j = g / i;
				ll x = ((a + j - 1) / j) * j, y = ((b + j - 1) / j) * j;
				ans = min(ans, x / j * y);
			}
		}
		cout << ans << '\n';
	}
	return 0;
}