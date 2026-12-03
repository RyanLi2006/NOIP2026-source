# include <iostream>
# include <algorithm>
# include <vector>

typedef long long LL;
std::vector <LL> v;
LL solve(LL a, LL b) {
	LL ret = 9e18;
	for(LL g : v) {
		LL r = b % g;
		LL x = (-r + g) % g;
		ret = std::min(ret, (a + x) * (b + x) / g);
	}
	return ret;
}

int C, T;
LL a, b;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &C, &T);
	while (T--) {
		v.clear();
		scanf("%lld%lld", &a, &b);
		if (a < b) std::swap(a, b);
		if (a % b == 0) {
			printf("%lld\n", a);
			continue;
		}
		LL mx = abs(a - b);
		for (LL i = 1; i * i <= mx; i++) {
			if (mx % i == 0LL) {
				v.push_back(i);
				if (i * i != mx) v.push_back(mx / i);
			}
		}
		printf("%lld\n", solve(a, b));
	}
	return 0;
}
