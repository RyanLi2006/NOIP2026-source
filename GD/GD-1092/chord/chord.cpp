#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a, ll b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}

bool prime(int n) {
	if (n < 2) return false;
	for (int i = 2; i * i <= n; i++)
		if (n % i == 0) return false;
	return true;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int ty, tc;
	scanf("%d%d", &ty, &tc);
	for (int i = 0; i < tc; i++) {
		int a, b;
		scanf("%d%d", &a, &b);
		if (prime(abs(a - b))) {
			printf("%d\n", 2 * abs(a - b));
			continue;
		}
		ll ans = 1ll * a * b;
		for (int x = 0; x <= 30000; x++) {
			ans = min(ans, (a + x) / gcd(a + x, b + x) * (b + x));
		}
		printf("%lld\n", ans);
	}
	return 0;
}