#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int t;
	cin >> t >> t;
	while (t--) {
		int a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		int c = a - b;
		int ans = a * b / __gcd(a, b);
		if (c == 0) {
			cout << a << '\n';
			continue;
		}
		for (int i = 1; i * i <= c; i++) {
			if (c % i) continue;
			int j = c / i;
			int x = i - b % i;
			ans = min(ans, (a + x) * (b + x) / i);
			x = j - b % j;
			ans = min(ans, (a + x) * (b + x) / j);
		}
		cout << ans << '\n';
	}
	return 0;
}

/*

根据分析以及特殊性质的提示，考虑从 a - b 不变入手
lcm(a, b) = a * b / gcd(a, b)
gcd(a, b) = gcd(b, a - b)!
注意到 a - b 不变！
我们考虑对于 a - b 的每个因数求，复杂度应该是 \sqrt 的，符合数据范围

*/
