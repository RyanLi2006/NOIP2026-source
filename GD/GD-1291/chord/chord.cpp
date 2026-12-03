#include <stdio.h>
typedef long long ll;
ll gcd(ll m, ll n) {
	while (n != 0) {
		ll t = m % n;
		m = n;
		n = t;
	}
	return m;
}
ll lcm(ll x, ll y) {
	return x / gcd(x, y) * y;
}
void solve(ll a, ll b) {
	if (b < a) {
		ll c = b;
		b = a;
		a = c;
	}
	
	ll ans = lcm(a, b), sub = b - a, q = 0;
	for (ll i = 1; i * i <= sub; i++) {
		if (sub % i == 0) {
			ll p = i + 1;
			if (p * a < b && p >= 2 && p > q) {
				q = p;
			}
			p = sub / i + 1;
			if (p * a < b && p >= 2 && p > q) {
				q = p;
			}
		}
	}
	
	if (q != 0) {
		ll val = b - q * a;
		if (val % (q - 1) == 0) {
			ll x = val / (q - 1);
			ll res = lcm(a + x, b + x);
			if (res < ans) ans = res;
		}
	}
	
	if (sub != 0) {
		ll mul = sub * ((a + sub - 1) / sub);
		ll x = mul - a;
		ll res = lcm(a + x, b + x);
		if (res < ans) ans = res;
	}
	
	printf("%lld\n", ans);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, t; scanf("%d %d", &c, &t);
	while (t--) {
		ll a, b; scanf("%lld %lld", &a, &b);
		solve(a, b);
	}
	
	return 0;
}
