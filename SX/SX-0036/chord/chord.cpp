#include <bits/stdc++.h>
#define int long long
using namespace std;
int T, c;

int gcd(int a, int b) {
	if (b == 0)
		return a;
	return gcd(b, a % b);
}

int lcm(int a, int b) {
	int num = gcd(a, b);
	return a * b / num;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &T);
	while (T--) {
		int a, b;
		scanf("%lld%lld", &a, &b);
		if (a > b)
			swap(a, b);
		if (a == 1) {
			printf("%lld\n", b);
			continue;
		}
		int s = b - a;
		if (s == 0) {
			printf("%lld\n", a);
			continue;
		}
		if (s == 1) {
			printf("%lld\n", a *b);
			continue;
		}
		if (s > a) {
			bool flag = 0;
			if (a <= sqrt(s)) {
				for (int i = a; i <= sqrt(s); i++) {
					if (s % i == 0) {
						printf("%lld\n", i - a + b);
						flag = 1;
						break;
					}
				}
			}
			if (flag)
				continue;
			for (int i = sqrt(s); i >= 1; i--) {
				if (s % i != 0)
					continue;
				int id = s / i;
				if (id < a)
					continue;
				printf("%lld\n", id - a + b);
				break;
			}
		} else  {
			int id = (s - (a % s)) % s;
			a += id;
			b += id;
			printf("%lld\n", lcm(a, b));
		}
	}
	return 0;
}