#include <bits/stdc++.h>
#define ll long long
#define min(a, b) a < b ? a : b
using namespace std;

ll c, t, a, b;

ll gcd(ll x, ll y) {
	if (x > 0 && y > 0) {
		if (x < y) return gcd(x, y % x);
		else return gcd(y, x % y);
	} return (x > 0 ? x : y);
}

int main () {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		ll ans = a * b / gcd(a, b);
//		cout << "ans:" << ans << endl;
		if (a > b) swap(a, b);
		ll tar = b - a;
		for (ll i = 1; i * i <= tar; ++i) {
			if (tar % i == 0){
				ll x = 1;
				if (a < i) {
					x = i - a;
				} else {
					x = i - a % i;
				}
				ans = min(ans, (a * b + a * x + b * x + x * x) / gcd(a + x, tar));
				x = 1;
				ll y = (tar / i);
				if (y == i) continue;
				if (a < y) {
					x = y - a;
				} else {
					x = y - a % y;
				}
				ans = min(ans, (a * b + a * x + b * x + x * x) / gcd(a + x, tar));
			}
		}
		ll x = 1;
		ll y = tar;
		if (a < y) {
			x = y - a;
		} else {
			x = y - a % y;
		}
		ans = min(ans, (a * b + a * x + b * x + x * x) / gcd(a + x, tar));
		cout << ans << '\n';
		
	}
	
	return 0;
}