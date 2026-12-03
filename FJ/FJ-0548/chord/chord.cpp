#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t;
int gcd(int a, int b) {
	return b == 0 ? a : gcd(b, a % b);
}
void solve() {
	int a, b;
	scanf("%lld%lld", &a, &b);
	if (a < b) swap(a, b);
	int d = gcd(a, b);
	int ans = a / d * b;
	int k = a - b;
	int tp = sqrt(k);
	for (int i = 1; i <= tp; i++) {
		if (k % i == 0) {
			int tmp = (a + i - 1) / i;
			int za = i * tmp;
			int c = za - a;
			int zb = b + c;
			int zd = gcd(za, zb);
			ans = min(ans, za / zd * zb);
			int li = k / i;
			tmp = (a + li - 1) / li;
			za = li * tmp;
			c = za - a;
			zb = b + c;
			zd = gcd(za, zb);
			ans = min(ans, za / zd * zb);
		}
	}
	printf("%lld\n", ans);
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--) solve();
	return 0;
}
