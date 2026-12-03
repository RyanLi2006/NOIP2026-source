#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int T, a, b;
int main () {
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	scanf ("%*d%d", &T);
	while (T --> 0) {
		scanf ("%d%d", &a, &b);
		if (a == b) {
			printf ("%d\n", a);
			continue;
		}
		if (a > b) {
			swap (a, b);
		}
		ll ans = 1ll * a * b;
		for (int d = 1; d * d <= b - a; d++) {
			if ((b - a) % d == 0) {
				int x = (a + d - 1) / d * d;
				int y = (b + d - 1) / d * d;
				ans = min (ans, 1ll * x * y / d);
				int e = (b - a) / d;
				x = (a + e - 1) / e * e;
				y = (b + e - 1) / e * e;
				ans = min (ans, 1ll * x * y / e);
			}
		}
		printf ("%lld\n", ans);
	}
	return 0;
}