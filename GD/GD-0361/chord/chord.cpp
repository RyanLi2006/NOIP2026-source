#include <iostream>
using ll = long long;
char s[] = "k99999e999999y999b99o9a9r9d b9a9d";
char s1[] = "d9999i9999d i s9999o9999l9999v9999e T99991?";
ll a, b;
ll calc(ll nd) {
	ll cz = (nd - a % nd) % nd;
	return (a + cz) / nd * (b + cz);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	for (scanf("%d%d", &c, &t); t--;) {
		scanf("%lld%lld", &a, &b);
		if (a == b) {
			printf("%lld\n", a);
			continue;
		}
		if (a > b) std::swap(a, b);
		ll cznb = b - a, ans = std::min(calc(1), calc(cznb));
		for (ll i = 2; i * i <= cznb; ++i) if (!(cznb % i)) {
			ll now = 1;
			while (!(cznb % (now *= i))) ans = std::min(ans, std::min(calc(now), calc(cznb / now)));
			cznb /= now;
		}
		printf("%lld\n", ans);
	}
}
