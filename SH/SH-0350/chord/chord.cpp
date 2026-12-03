#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll ID, T, n, m, ans;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &ID, &T);
	while (T--) {
		scanf("%lld%lld", &n, &m);
		if (n > m) {
			swap(n, m);
		}
		if (n == m) {
			ans = n;
		} else {
			ans = n * m;
			ll x = abs(n - m);
			for (int i = 1; i * i <= x; i++) {
				if (x % i == 0) {
					ll y = (n + i - 1) / i;
					if (ans / y >= y * i + x) {
						ans = min(ans, y * (y * i + x));
					}
					ll j = x / i;
					y = (n + j - 1) / j;
					if (ans / y >= y * j + x) {
						ans = min(ans, y * (y * j + x));
					}
				}
			}
		}
		printf("%lld\n", ans);
	}
	return 0;
}
