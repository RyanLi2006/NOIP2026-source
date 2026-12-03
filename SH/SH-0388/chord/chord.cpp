#include <bits/stdc++.h>
using namespace std;
using i64 = long long;

int c, t, a, b;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << endl;
		} else {
			int d = abs(a - b);
			i64 ans = LLONG_MAX;
			auto calc = [&](int i) -> i64 {
				int x = (a + i - 1) / i * i - a;
				return (i64)(a + x) * (b + x) / i;
			};
			for (int i = 1; i * i <= d; ++i) {
				if (d % i) {
					continue;
				}
				ans = min(ans, calc(i));
				ans = min(ans, calc(d / i));
			}
			cout << ans << endl;
		}
	}
	return 0;
}