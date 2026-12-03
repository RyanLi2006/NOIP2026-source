#include <bits/stdc++.h>
#define re register
#define l long long
#define rl re l
using namespace std;

l c, T, a, b;

void mian() {
	cin >> c >>  T;
	while (T--) {
		cin >> a >> b;
		if (a == b) {
			printf("%lld\n", b);
			continue;
		}
		if (a > b)
			swap(a, b);
		l t = b - a;
		if (t >= a) {
			l tt = t;
			for (rl i = 1; i * i <= t; i++) {
				if (t % i == 0) {
					if (i >= a) {
						tt = i;
						break;
					}
					if (t / i >= a) {
						tt = min(tt, t / i);
					}
				}
			}
			printf("%lld\n", b + (tt - a));
		} else {
			l tt = a * b;
			for (rl i = 1; i * i <= t; i++) {
				if (t % i == 0) {
					l aa = a + (i - a % i), bb = b + (i - b % i);
					if (a % i == 0)
						aa -= i;
					if (b % i == 0)
						bb -= i;
					l an = aa * bb / i;
					if (an < tt)
						tt = an;
					l ii = t / i;
					aa = a + (ii - a % ii), bb = b + (ii - b % ii) ;
					if (a % ii == 0)
						aa -= ii;
					if (b % ii == 0)
						bb -= ii;
					an = aa * bb / ii;
					if (an < tt)
						tt = an;
				}
			}
			printf("%lld\n", tt);
		}
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	mian();
	return 0;
}
