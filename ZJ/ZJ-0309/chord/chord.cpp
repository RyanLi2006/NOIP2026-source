%:include <bits/stdc++.h>
using namespace std;

# define il inline
using i64 = long long;
template <class _Tp> il void read (_Tp &x) {
	int ch = getchar (), neg = 0; x = 0;
	for (; !isdigit (ch); ch = getchar ()) neg = x == '-';
	for (; isdigit (ch); ch = getchar ()) x = x * 10 + (ch & 15);
	if (neg) x = -x;
}
template <class _Tp> il void write (_Tp x) {
	if (x == 0) { putchar ('0'); return ; }
	if (x < 0) putchar ('-'), x = -x;
	static char  stk [32]; int tp = 0;
	while (x) stk [++tp] = (x % 10) ^ 48, x /= 10;
	while (tp) putchar (stk [tp--]);
}

i64 gcd (i64 x, i64 y) { return y ? gcd (y, x % y) : x; }
il i64 lcm (i64 x, i64 y) { return x * y / gcd (x, y); }

int main () {
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	int c, T;
	scanf ("%d%d", &c, &T);
	while (T--) {
		i64 a, b;
		scanf ("%lld%lld", &a, &b);
		if (a > b) swap (a, b);
		const i64 d = b - a;
		i64 ans = lcm (a, b);
		for (i64 i = 1; i * i <= d; i++) {
			if (d % i != 0) continue ;
			const i64 p = i, q = d / i;
			const i64 s = ((a - 1) / p + 1) * p - a;
			const i64 t = ((a - 1) / q + 1) * q - a;
			if (s >= 0) ans = min (ans, lcm (a + s, b + s));
			if (t >= 0) ans = min (ans, lcm (a + t, b + t));
		}
		printf ("%lld\n", ans);
	}
	fprintf (stderr, "%.3lf second (s)\n", 1. * clock () / CLOCKS_PER_SEC);
	return 0;
}