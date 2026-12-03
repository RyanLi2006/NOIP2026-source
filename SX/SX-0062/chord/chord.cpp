#include <bits/stdc++.h>
using namespace std;
int c, t;
long long ans, a, b, m, n, p, q;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) {
		scanf("%lld%lld", &a, &b);
		if (a < b) {
			n = b;
			b = a;
			a = n;
		}
		m = a - b;
		n = a / 2;
		if (a == b)
			ans = a;
		else if (a % b == 0)
			ans = a;
		else if (c >= 10 && c <= 12)
			ans = a * b;
		else if (a % m == 0)
			ans = a * b / m;
		else if (c >= 16 && c <= 18) {
			n = m - a % m;
			ans = (a + n) * (b + n) / m;
		} else if (c >= 1 && c <= 9) {
			n = m - a % m;
			ans = (a + n) * (b + n) / m;
			if (b * 2 < a) {
				p = a * 2 - b * 2;
				if (p < ans) {
					ans = p;
					n = a - b * 2;
				}
			}
			for (int i = 1; i <= n; i++) {
				p = gcd(a + i, b + i);
				q = (a + i) * (b + i) / p;
				if (q < ans)
					ans = q;
			}
		} else {
			if (b * 2 > a) {
				n = m - a % m;
				ans = (a + n) * (b + n) / m;
			} else {
				ans = a * 2 - b * 2;
				p = a / b;
				n = a - b * 2;
				for (int i = p; i >= 3; i--) {
					if ((a - b * i) % (i - 1) == 0) {
						ans = ((a - b *i) / (i - 1)) + a;
						break;
					}
				}
			}
		}
		printf("%lld\n", ans);
	}
	return 0;
}
