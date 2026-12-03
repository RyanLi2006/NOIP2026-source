#define ffopen(s) \
cin.tie(0)->sync_with_stdio(0); \
freopen(#s ".in", "r", stdin); \
freopen(#s ".out", "w", stdout); \
// freopen
#include <bits/stdc++.h>
using namespace std;
using intl = long long;
const intl T = 100, N = 1000000000, SN = 31630;
int c, t;
intl a[T + 10], b[T + 10], ans[T + 10];
//void bf() {
//	cin >> a >> b;
//	if (a < b) swap(a, b);
//	intl ans = a * b / __gcd(a, b);
//	intl d = a - b;
//	for (intl g = 1; g <= d; g++) {
//		if (d % g) continue;
//		intl c = d / g, mu0 = (b - 1) / g + 1;
//		for (intl i = mu0; ; i++) {
//			if (__gcd(i, c) == 1) {
//				ans = min(ans, i * (i + c) * g);
//				break;
//			}
//		}
//	}
//	cout << ans << '\n';
//}
int main() { ffopen(chord);
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		cin >> a[i] >> b[i];
		if (a[i] < b[i]) swap(a[i], b[i]);
		ans[i] = a[i] * b[i] / __gcd(a[i], b[i]);
	}
//	int matcnt = 0;
	for (intl g = 1; g <= SN; g++) {
		for (int i = 1; i <= t; i++) {
			intl d = a[i] - b[i];
			if (d < g || d % g) continue;
			intl c = d / g, mu0 = (b[i] - 1) / g + 1;
//			int tcnt = 0;
			for (intl mu = mu0; ; mu++) {
//				++tcnt;
				if (__gcd(mu, c) == 1) {
					ans[i] = min(ans[i], mu * (mu + c) * g);
					break;
				}
			}
			c = g, mu0 = (b[i] - 1) / (d / g) + 1;
			for (intl mu = mu0; ; mu++) {
//				++tcnt;
				if (__gcd(mu, c) == 1) {
					ans[i] = min(ans[i], mu * (mu + c) * (d / g));
					break;
				}
			}
//			matcnt = max(matcnt, tcnt);
		}
	}
//	cerr << matcnt << '\n';
	for (int i = 1; i <= t; i++) cout << ans[i] << '\n';
	return 0;
}
