#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

typedef long long ll;
ll gcd(ll x, ll y) {
	if (y == 0) return x;
	return gcd(y, x % y);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T; scanf("%d %d", &c, &T);
	vector<ll> vec;
	while (T--) {
		ll a, b, d;
		scanf("%lld %lld", &a, &b);
		if (a == b) {
			printf("%lld\n", a);
		} else {
			if (a > b) swap(a, b);
			d = b - a;
			vec.clear();
			for (ll i = 1; i * i <= d; i ++) {
				if (d % i == 0) {
					vec.push_back(i);
					if (i != d / i)
						vec.push_back(d / i);
				}
			}
			sort(vec.begin(), vec.end());
			auto it = lower_bound(vec.begin(), vec.end(), a);
			if (it == vec.end()) {
				ll ans1 = a * b / gcd(a, b);
				ll newa = ((a + d - 1) / d) * d;
				ll newb = b + (newa - a);
				ll ans2 = newa * newb / gcd(newa, newb);
				printf("%lld\n", min(ans1, ans2));
			} else {
				printf("%lld\n", *it + d);
			}
		}
	}
	return 0;
}
