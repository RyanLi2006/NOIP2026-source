#include <bits/stdc++.h>
using namespace std;
void work() {
	int a, b;
	scanf("%d%d", &a, &b);
	if (a > b) swap(a, b);
	if (a == b) printf("%d\n", a);
	else {
		long long ans = 1ll * a * b;
		for (int i = 1; i * i <= b - a; i++) {
			if ((b - a) % i) continue;
			int x = (i - a % i) % i;
			ans = min(ans, 1ll * (a + x) * (b + x) / i);
			i = (b - a) / i;
			x = (i - a % i) % i;
			ans = min(ans, 1ll * (a + x) * (b + x) / i);
			i = (b - a) / i;
		}
		printf("%lld\n", ans);
	}
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int id, t;
	scanf("%d%d", &id, &t);
	while (t--) work();
	return 0;
}
