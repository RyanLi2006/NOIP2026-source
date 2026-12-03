#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int T, C;
ll a, b;

ll gcd(ll x, ll y) {
	if (!y) return x;
	return gcd(y, x % y);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &C, &T);
	for ( ; T-- ; ) {
		scanf("%lld%lld", &a, &b);
		if (a < b) swap(a, b); 
		ll d = a - b, ans = a * b / gcd(a, b);
		for (int i = 1 ; i * i <= d ; i++)
			if (d % i == 0) {
				ll x = (a + i - 1) / i * i;
				ll y = (b + i - 1) / i * i; 
				ans = min(ans, x * y / gcd(x, y));
				x = (a + d / i - 1) / (d / i) * (d / i);
				y = (b + d / i - 1) / (d / i) * (d / i); 
				ans = min(ans, x * y / gcd(x, y));
			}
		printf("%lld\n", ans);
	}
	return 0;
}
