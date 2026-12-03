#include<bits/stdc++.h>
using namespace std;
#define int long long

int T;
int gcd(int x, int y) {
	if (x < y)
		swap(x, y);
	if (y == 0)
		return x;
	return gcd(y, x % y);
}

signed main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf ("%lld%lld", &T, &T);
	while (T--) {
		int a, b, ans = 1e18;
		scanf ("%lld%lld", &a, &b);
		int d = max(a - b, b - a);
		if (!d) {
			printf ("%lld\n", a);
			continue;
		}
		for (int i = 1; i * i <= d; i++)
			if (d % i == 0) {
				int x = i * ((a - 1) / i + 1) - a;
				ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
				x = (d / i) * ((a - 1) / (d / i) + 1) - a;
				ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
			}
		printf ("%lld\n", ans);
	}
	return 0;
} 

