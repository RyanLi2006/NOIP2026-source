#include <stdio.h>
#define min(a, b) (((a) < (b)) ? (a) : (b))
#define max(a, b) (((a) > (b)) ? (a) : (b))
typedef long long int llong;
int c, t;
llong a, b;
llong gcd (llong a, llong b) {
	while (b) {
		llong tmp = a;
		a = b;
		b = tmp % b;
	}
	return a;
}
llong lcm (llong a, llong b) {
	return a / gcd (a, b) * b;
}

void sub1_9 (llong a, llong b) {
	if (c > 9)	return;
	llong d = max (a, b) - min (a, b);
	llong ans = lcm (a, b);
	for (llong x = 1; x <= d; ++x) {
		llong tmp = lcm (a + x, b + x);
		ans = min (ans, tmp);
	}
	printf ("%lld\n", ans);
}
void sub10_12 (llong a, llong b) {
	if (c < 10 || c > 12)	return;
	printf ("%lld\n", a * b);
}
void sub13_15 (llong a, llong b) {
	if (c < 13 || c > 15)	return;
	llong d = max (a, b) - min (a, b);
	llong ans = lcm (a, b);
	for (llong x = 1; x <= d; ++x) {
		llong tmp = lcm (a + x, b + x);
		ans = min (ans, tmp);
	}
	printf ("%lld\n", ans);
}
void sub16_18 (llong a, llong b) {
	if (c < 16 || c > 18)	return;
	llong d = max (a, b) - min (a, b);
	llong p = (min (a, b) + d - 1) / d;
	llong ans = (1LL + p) * p * d;
	printf ("%lld\n", ans);
}
void sub19_20 (llong a, llong b) {
//	if (c < 19)	return;
	llong d = max (a, b) - min (a, b), ans = a * b;
	if (d == 0) {
		ans = a;
	} else if (min (a, b) >= d) {
		llong p = (min (a, b) + d - 1) / d;
		ans = (1LL + p) * p * d;
	} else {
		for (llong i = 1LL; i * i <= d; ++i) {
			if (d % i)	continue;
			if (i >= min (a, b))		ans = min (ans, i + d);
			if (d / i >= min (a, b))	ans = min (ans, d / i + d);
		}
	}
	printf ("%lld\n", ans);
}
int main (void) {
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	scanf ("%d %d", &c, &t);
	while (t--) {
		scanf ("%lld %lld", &a, &b);
		if (min (a, b) == 1) {
			printf ("%lld\n", max (a, b));
			continue;
		}
//		sub1_9 (a, b);
//		sub10_12 (a, b);
//		sub13_15 (a, b);
//		sub16_18 (a, b);
		sub19_20 (a, b);
	}
	return 0;
}
