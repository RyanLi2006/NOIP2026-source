#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c, t;
ll gcd(ll x, ll y) {
	if (!x || !y) return x | y;
	return gcd(y, x % y);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	ll x, y;
	while (t--) {
		scanf("%lld%lld", &x, &y);
		if (x > y) swap(x, y);
		ll sum = y - x, len = sqrt(sum), ans = x / gcd(x, y) * y;
		for (int i = 1; i <= len; i++) {
			if (sum % i != 0) continue;
			ll temp = i;
			if (x % temp == y % temp) {
				ll temp_x = x + temp - (x % temp), temp_y = y + temp - (y % temp);
				ans = min(ans, temp_x / temp * temp_y);
			}
			temp = sum / i;
			if (x % temp == y % temp) {
				ll temp_x = x + temp - (x % temp), temp_y = y + temp - (y % temp);
				ans = min(ans, temp_x / temp * temp_y);
			}
		}
		printf("%lld\n", ans);
	}
	return 0;
}