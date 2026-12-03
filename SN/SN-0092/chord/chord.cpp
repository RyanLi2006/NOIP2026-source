#include <bits/stdc++.h>
#define ll long long
using namespace std;

int c, t;
ll a, b, ans;

ll lcm(ll x, ll y) {
	return (x * y) / __gcd(x, y);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) {
		scanf("%lld%lld", &a, &b);
		if (a > b) {
			swap(a, b);
		}
		if (lcm(a, b) == b) {
			printf("%lld\n", b);
			continue;
		}
		if ((b - a) == 1) {
			printf("%lld\n", a * b);
			continue;
		}
		int d = b - a, fl = 0;
		ll ans = lcm(a, b);
		for (int i = b / a; i >= max(2, (int)(b / a) - 500000); i--) {
			ll tmp = b - i * a;
			if (tmp % (i - 1) == 0) {
				if (ans > b + (tmp / (i - 1))) {
					fl = 1;
					ans = b + (tmp / (i - 1));
					break;
				}
			}
		}
		if (ans < b) {
			ans = lcm(a, b);
		}
		for (int i = a + 1; i <= min(d, 500000); i++) {
			ans = min(ans, lcm(1LL * i, 1LL * (i + d)));
		}
		printf("%lld\n", ans);
	}
	return 0;
}
