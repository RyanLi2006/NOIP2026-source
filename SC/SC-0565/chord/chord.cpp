#include<bits/stdc++.h>
using namespace std;

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, T; cin >> c >> T;
	while (T--) {
		long long a, b; cin >> a >> b;
		if (a > b) swap(a, b);
		// 差值 d 不变, gcd(a, b) = gcd(b, d)
		if (a == b) {
			cout << a << '\n'; continue;
		}
		long long d = b - a;
		auto calc = [&](long long x) -> long long { // 第一次是 x 的倍数时
			x = (x - (b % x)) % x;
			return (b + x) / __gcd(a + x, b + x) * (a + x);
		};
		long long ans = 1e18;
		for (long long i = 1; i * i <= d; ++i) {
			if (d % i == 0) {
				ans = min(ans, calc(i));
				ans = min(ans, calc(d / i));
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000

*/