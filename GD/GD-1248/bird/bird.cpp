#include <stdio.h>
#include <unordered_set>
#include <queue>
#define MOD 1000000007LL
typedef long long int llong;
int n, a[5005], p;
llong qpow (llong base, int exp) {
	llong res = 1LL;
	if (base == 1LL)	return 1LL;
	base %= MOD;
	while (exp) {
		if (exp & 1)	res = (res * base) % MOD;
		base = (base * base) % MOD, exp >>= 1;
	}
	return res;
}
llong val (int b) {
	int S = 0;
	while (b) {
		S += b % 10;
		b /= 10; 
	}
	return qpow (p, S);
}
llong bfs (int s) {
	std::unordered_set <int> sign;
	std::queue <int> q;
	q.push (s);
	sign.insert (s);
	llong res = 0;
	while (!q.empty ()) {
		s = q.front ();
		q.pop ();
		res = (res + val (s)) % MOD;
		for (int i = 0; i < n; ++i) {
			int a = s, tmp = (int) qpow (10, n - i);
			a /= tmp, a *= tmp;
			for (int j = i; j < n; ++j) {
				tmp = (int) qpow (10, n - j - 1);
				int b = s % tmp;
				for (int k = i + 1; k <= j + 1; ++k) {
					int c = k;
					for (int l = 1; l <= j - i; ++l)	c = c * 10 + k;
					int t = a + b + c * tmp;
					if (sign.count (t))	continue;
					sign.insert (t);
					q.push (t);
				}
			}
		}
	}
	return res;
}
int main (void) {
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	int c, t;
	scanf ("%d %d", &c, &t);
	while (t--) {
		scanf ("%d %d", &n, &p);
		for (int i = 1; i <= n; ++i)	scanf ("%d", &a[i]);
		int s = 0;
		for (int i = 1; i <= n; ++i) {
			s = s * 10 + a[i];
		}
		llong ans = bfs (s);
		printf ("%lld\n", ans);
	}
	return 0;
}
