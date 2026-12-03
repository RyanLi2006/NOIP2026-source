
#include <bits/stdc++.h>
using namespace std;

#define int long long
int a, b, mn;

int gcd(int a, int b) {
	if (!b)	return a;
	return gcd(b, a % b);
}

void get(int d) {
	int t1 = (a + d - 1) / d * d - a, t2 = (b + d - 1) / d * d - b;
	int x = max(t1, t2);
	mn = min(mn, 1ll * (a + x) * (b + x) / d);
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int C, T; scanf("%lld%lld", &C, &T);
	while (T--) {
		scanf("%lld%lld", &a, &b);
		int cha = abs(a - b);
		mn = a * b / gcd(a, b);
		for (int d = 1; d * d <= cha; ++d) {
			if (cha % d == 0) {
				get(d); get(cha / d);
			}
		}
		printf("%lld\n", mn);
	}
	return 0;
}
/*
枚举abs(a-b)的因数
*/