#include<bits/stdc++.h>
using LL = long long;
int t;
int a, b;
LL ans = 9e18;
int gcd(int a, int b) {
	return (b == 0) ? a : gcd(b, a % b);
}
void upd(int x) {
	LL bb = ((LL)b + x - 1) / x * x;
	ans = std::min(ans, (LL)(a + bb) * bb / gcd(a, bb));
}
void work() {
	ans = 9e18;
	scanf("%d %d", &a, &b);
	if (a == b) {
		printf("%d\n", a);
		return ;
	}
	if (a < b)
		std::swap(a, b);
	a -= b;
	for (int i = 1; (LL)i * i <= a; ++i) {
		upd(i);
		upd(a / i);
	}
	printf("%lld\n", ans);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%*d %d", &t);
	while (t--)
		work();
	return 0;
}