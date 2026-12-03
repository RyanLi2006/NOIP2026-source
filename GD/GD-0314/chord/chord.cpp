#include <algorithm>
#include <iostream>
#include <cstdio>
#include <cmath>
#define int long long
#define Inf 1e18

using namespace std;

int c, T;
int x, y; 

int lcm(int x, int y) {
	return x * y / __gcd(x, y);
}

int get(int t) {
	int nx = (int)((x + t - 1) / t) * t, ny = (int)((y + t - 1) / t) * t;
	return lcm(nx, ny);
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &T);
	while (T -- ) {
		scanf("%lld%lld", &x, &y);
		if (x > y)
			swap(x, y);
		if (y % x == 0) {
			printf("%lld\n", y);
			continue;
		}
		int t = y - x, ans = lcm(x, y);
		for (int i = 1; i * i <= t; i ++ ) {
			if (t % i != 0)
				continue;
			ans = min(ans, min(get(i), get(t / i)));
		}
		printf("%lld\n", ans);
	}
	return 0;
} // 100
