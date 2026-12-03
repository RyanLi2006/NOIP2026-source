#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll a, b, ans, bord;
int c, t;

ll gcd(ll u, ll v) {
	if (u < v)
		swap(u, v);
	return v == 0 ? u : gcd(v, u % v);
}

inline void check(ll i) {
	ll tmp = bord / i;
	ll d = max(tmp + 1, (a + i - 1) / i);
	ll x = bord / tmp * d - a;
	ans = min(ans, d*(b + x));
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) {
		scanf("%lld%lld", &a, &b);
		if (a == b) {
			printf("%lld\n", a);
			continue;
		}
		ans = 1e18;
		ll Gcd = gcd(a, b);
		a /= Gcd;
		b /= Gcd;
		if (a < b)
			swap(a, b);
		bord = a - b;
		for (int i = 1; i <= bord / i; i++)
			if (bord % i == 0)
				check(i), check(bord / i);
		printf("%lld\n", ans *Gcd);
	}
	return 0;
}
