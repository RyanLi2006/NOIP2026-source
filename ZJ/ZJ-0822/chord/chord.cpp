#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int lcm(int a, int b) {
	return a / __gcd(a, b) * b;
}
int c, T, ans = 1e18, a, b;
inline void chk(int k) {
	int x = (k - a % k) % k;
	ans = min(ans, (a + x) / k * (b + x));
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while (T --) {
		ans = 1e18;
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		int n = abs(a - b);
		for (int i = 1; i * i <= n; i ++) {
			if (n % i == 0) {
				chk(i);
				chk(n / i);
			}
		}
		cout << ans << '\n';
	}
	return 0;
}