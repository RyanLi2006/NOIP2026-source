#include <bits/stdc++.h>
using namespace std;
const int N = 1000010;
long long c, t, a, b, ans;
long long lcm(long long x, long long y) {
	return x / __gcd(x, y) * y;
}
long long gt_x(long long gd) {
	long long x = 0;
	if (a % gd)
		x = max(x, gd - a % gd);
	if (b % gd)
		x = max(x, gd - b % gd);
	return x;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	cin >> c >> t;
	while (t --) {
		cin >> a >> b;
		if (a > b)
			swap(a, b);
		else if (a == b) {
			cout << a << "\n";
			continue;
		}
		long long tmp = b - a;
		ans = 1e18;
		for (int i = 1; i <= tmp / i; i ++) //枚举最大公约数
			if (tmp % i == 0) {
				long long x1 = gt_x(i);
				ans = min(ans, lcm(a + x1, b + x1));
				long long x2 = gt_x(tmp / i);
				ans = min(ans, lcm(a + x2, b + x2));
			}
		cout << ans << "\n";
	}
	return 0;
}

