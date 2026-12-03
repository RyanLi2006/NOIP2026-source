#include <bits/stdc++.h>

using namespace std;

const int N = 201000;

int c, t;
int a, b;

void solve() {
	scanf("%d%d", &a, &b);
	int c = abs(a - b);
	long long ans = 1ll << 60;
	if (a == b) ans = a;
	for (int i = 1; i * i <= c; i++) {
		if (c % i) continue;
		int u = i;
		int v = c / i;
		int val1 = u - (a % u);
		int val2 = v - (a % v);
		if (val1 == u) val1 = 0;
		if (val2 == v) val2 = 0;
		ans = min(ans, (a + val1) * 1ll / u * (b + val1));
		ans = min(ans, (a + val2) * 1ll / v * (b + val2));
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