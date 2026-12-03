#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int MAXN = 2e5 + 10;

int T, a, b;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	for (scanf("%*d%d", &T); T--; ) {
		scanf("%d%d", &a, &b);
		if (a == b) { printf("%d\n", a); continue; }
		if (a > b) swap(a, b); int d = b - a;
		ll ans = (ll)a * b / __gcd(a, b);
		auto upd = [&](int x) -> void {
			int y = a % x == 0 ? 0 : x - a % x;
			ans = min(ans, (ll)(a + y) * (b + y) / __gcd(a + y, b + y));
		};
		for (int i = 1; i <= d / i; i++) {
			if (d % i == 0) upd(i), upd(d / i);
		}
		printf("%lld\n", ans);
	}
}
