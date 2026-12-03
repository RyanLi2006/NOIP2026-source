#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll check(ll a, ll b, ll x) {
	ll c = (b + x - 1) / x * x;
	a += (c - b);
	b = c;
	return a * b / __gcd(a, b);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int C, T;
	scanf("%d %d", &C, &T);
	while (T--) {
		ll a, b;
		scanf("%lld %lld", &a, &b);
		if (a > b) {
			swap(a, b);
		}
		ll d = b - a;
		ll ans = a * b / __gcd(a, b);
		for (ll i = 1; i * i <= d; i++) {
			if (d % i == 0) {
				ans = min(ans, check(a, b, i));
				ans = min(ans, check(a, b, d / i));
			}
		}
		printf("%lld\n", ans);
	}
}