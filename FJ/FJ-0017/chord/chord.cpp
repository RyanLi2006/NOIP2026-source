#include <bits/stdc++.h>

long long a, b;

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	int _; scanf("%*d %d", &_);
	while (_ --> 0) {
		scanf("%lld %lld", &a, &b);

		if (a == b) { printf("%lld\n", a); continue; }

		if (a < b) std::swap(a, b);
		long long d = a - b, i = sqrt(d), ans = a * b;
		for (; i; i--)
			if (d % i == 0) {
				long long x = i - ((b - 1) % i + 1);
				ans = std::min(ans, (a + x) * (b + x) / i);

				long long j = d / i; x = j - ((b - 1) % j + 1);
				ans = std::min(ans, (a + x) * (b + x) / j);
			}

		printf("%lld\n", ans);
	}

	return 0;
}
