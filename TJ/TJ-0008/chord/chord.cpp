#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll c, t, a, b;

ll gt(ll k) {
	ll x = (a + k - 1) / k * k - a;
	return (a + x) * (b + x) / k;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		scanf("%lld%lld", &a, &b);
		if (a > b) swap(a, b);
		ll u = b - a, ans = 1e18;
		if (u == 0) ans = a;
		else {
			for (int i = 1; i * i <= u; i++) {
				if (u % i == 0) {
					ans = min(ans, gt(i));
					ans = min(ans, gt(u / i));
				}
			}
		}
		printf("%lld\n", ans);
	}
	return 0;
}
/*

*/
