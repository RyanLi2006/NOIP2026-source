#include <bits/stdc++.h>
using namespace std;

long long a, b, delta;
long long res;


int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t--) {
		scanf("%lld%lld", &a, &b);
		if (a > b)
			swap(a, b);
		if (c >= 10 && c <= 12) {
			printf("%lld\n", a *b);
		} else if ((c >= 1 && c <= 9) || (c >= 13 && c <= 15)) {
			delta = b - a;
			res = a * b / __gcd(a, b);
			for (int i = 1; i <= delta; i++) {
				long long ca = a + i, cb = b + i;
				long long Muti = ca * cb / __gcd(ca, cb);
				//printf("ca:%lld cb:%lld res:%lld Muti:%lld\n", ca, cb, res, Muti);
				res = min(res, Muti);
			}
			printf("%lld\n", res);
		} else if (c >= 16 && c <= 18) {
			delta = b - a;
			long long p;
			if (a % delta == 0)
				p = a / delta;
			else
				p = a / delta + 1;
			printf("%lld\n", p*(p + 1)*delta);
		}
	}


	return 0;
}
