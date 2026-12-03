#include <bits/stdc++.h>
int T;
int main() {
	freopen("chord.in", "rb", stdin);
	freopen("chord.out", "wb", stdout);
	for(scanf("%*d%d", &T); T--; ) {
		long long a, b;
		scanf("%lld%lld", &a, &b);
		long long d = std::max(a - b, b - a), ans = d == 0 ? a : a * b;
		auto check = [&](long long u) -> void {
			long long	ya = (a - 1) / u + 1,
						yb = (b - 1) / u + 1,
						yr = ya * yb * u;
			ans = std::min(ans, yr);
		};
		for(int i = 1; 1LL * i * i <= d; i++)
			if(d % i == 0)
				check(i), check(d / i);
		printf("%lld\n", ans);
	}
	return 0;
}
