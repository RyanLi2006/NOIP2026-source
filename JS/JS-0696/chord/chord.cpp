#include<bits/stdc++.h>
typedef long long ll;

ll gcd(ll a, ll b) {
	return b == 0 ? a : gcd(b, a % b);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while(t--) {
		ll a, b;
		scanf("%lld%lld", &a, &b);
		if(a > b)
			std::swap(a, b);
		ll d = b - a;
		ll ans = a * b / gcd(a, b);

		if(d != 0 && a > d) {
			ll x = (-(a % d) + d) % d;
			ans = std::min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
		}

		for(ll i = 1; i * i <= d; i++) {
			if(d % i)
				continue;
			ll x;
			if(a <= i) {
				x = i - a;
				ans = std::min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
			}
			if(a <= d / i) {
				x = d / i - a;
				ans = std::min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
			}
		}

		printf("%lld\n", ans);
	}
	return 0;
}
