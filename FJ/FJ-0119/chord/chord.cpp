#include <bits/stdc++.h>
using namespace std;
int cid, T;
int a, b;
long long gcd(long long a, long long b) { return b ? gcd(b, a % b) : a; }

//bool is_prime(int x) {
//	for (int i = 2; i <= x / i; i++)
//		if (x % i == 0) return 0;
//	return 1;
//}

void solve() {
	scanf("%d%d", &a, &b);
	if (a > b) swap(a, b);
	if (a == b) return printf("%d\n", a), void();
	if (b - a == 1) return printf("%lld\n", a * 1ll * b), void();
	
	int t = b - a;
	long long ans = a * 1ll * b / gcd(a, b);
	
	if (t <= 1e4) {
		for (int x = 1; x <= t; x++) ans = min(ans, (a + x) * 1ll * (b + x) / gcd(a + x, b + x));
	}
	
	for (int i = 1; i <= t / i; i++) if (t % i == 0) {
		int x = 0;
		if (i >= a) x = i - a, ans = min(ans, (a + x) * 1ll * (b + x) / gcd(a + x, b + x));
		if (t / i >= a) x = t / i - a, ans = min(ans, (a + x) * 1ll * (b + x) / gcd(a + x, b + x));
	}
	long long x = (a + t - 1) / t * 1ll * t - a;
	ans = min(ans, (x + a) * 1ll * (x + b) / gcd(a + x, b + x));
	printf("%lld\n", ans);
	
	/*
	if (is_prime(b - a)) {
		// gcd(a, b) == gcd(a, b - a)
		long long ans = a * 1ll * b / gcd(a, b);
		int p = b - a;
		if (a < p) {
			int x = p - a;
			ans = min(ans, (a + x) * 1ll * (b + x) / gcd(a + x, b + x));
		} else {
			int d = (a + p - 1) / p;
			long long x = d * 1ll * p - a;
			ans = min(ans, (x + a) * 1ll * (x + b) / gcd(a + x, b + x));
		}
		printf("%lld\n", ans);
		return;
	}

	int t = b / a;
	if (b - a <= 5e5) {
		long long ans = a * 1ll * b / gcd(a, b);
		for (int x = 1; x <= b - a; x++) ans = min(ans, (a + x) * 1ll * (b + x) / gcd(a + x, b + x));
		printf("%lld\n", ans);
	} else {
		// t == 1??????
		for (int d = t; d > 1; d--) {
			int x = (b - a * d) / (d - 1);
			if ((a + x) * 1ll * d == b + x) return printf("%d\n", b + x), void();
		}
		printf("%lld\n", a * 1ll * b / gcd(a, b));
	}
	*/
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &cid, &T);
	while (T--) solve();
	return 0;
}
// 99999899
