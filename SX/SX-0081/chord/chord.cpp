#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+10;
ll c, t;

ll gcd(ll x, ll y) {
	ll yu = x % y;
	while (yu != 0) {
		x = y;
		y = yu;
		yu = x % y;
	}
	return y;
}

bool iszhi(ll x) {
	for (ll i = 2; i <= sqrt(x); i++) {
		if (x % i == 0)
			return false;
	}
	return true;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	for (int i = 1; i <= t; i++) {
		ll a, b;
		scanf("%lld%lld", &a, &b);
		ll mgcd = gcd(a, b);
		if (a < b)
			swap(a, b);
		if (a % b == 0) {
			printf("%lld\n", max(a, b));
		} else if (a - b == 1) {
			printf("%lld\n", a *b);
		} else if (mgcd < a && mgcd < b && mgcd != 1) {
			printf("%lld\n", (a / mgcd ) * (b / mgcd )*mgcd);
		} else {
			ll cha = a - b;
			if (cha % 8 == 0)
				cha = cha / 2;
			a = (a / cha + 1) * cha;
			b = (b / cha + 1) * cha;
			mgcd = gcd(a, b);
			printf("%lld\n", (a / mgcd ) * (b / mgcd )*mgcd);
		}
	}

	return 0;
}
