#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, T;
int a, b;
int lcm(int x, int y) {
	return x / __gcd(x, y) * y;
}
signed main() {
#ifndef DEBUG
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
#endif
//	freopen("chord\\chord6.in", "r", stdin);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	for (cin >> c >> T; T --; ) {
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a == b) {
			cout << a << "\n";
			continue;
		}
		int D = a - b;
		int ans = lcm(a, b);
		for (int i = 1; i * i <= D; i ++) {
			if (D % i == 0) {
				{
					int x = i;
					int B = (b + x - 1) / x * x;
					ans = min(ans, lcm(B, B + D));
				}
				{
					int x = D / i;
					int B = (b + x - 1) / x * x;
					ans = min(ans, lcm(B, B + D));
				}
			}
		}
		cout << ans << "\n";
	}
}
/*
b 和 b + D
要在 b >= B 的前提下最小化
(b * b + b * D) / gcd(b, D)
枚举 D 的因数
钦定 gcd(b, D) = x
则 b = kx
最小化 b
*/