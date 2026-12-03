#include <iostream>
using namespace std;
int c, t, a, b;
long long ans;
void solve() {
	scanf("%d%d", &a, &b);
	if (a == b) {
		printf("%d\n", a);
		return;
	}
	if (a < b) swap(a, b);
	const int diff = a - b;
	ans = 1ll * a * b;
	for (int cd = 1; 1ll * cd * cd <= diff; ++cd) {
		if (diff % cd) continue;
		const int x1 = (a / cd + min(a % cd, 1)) * cd - a;
		ans = min(ans, 1ll * (a + x1) * (b + x1) / cd);
		const int cd2 = diff / cd;
		const int x2 = (a / cd2 + min(a % cd2, 1)) * cd2 - a;
		ans = min(ans, 1ll * (a + x2) * (b + x2) / cd2);
	}
	printf("%lld\n", ans);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) solve();
	return 0;
}
