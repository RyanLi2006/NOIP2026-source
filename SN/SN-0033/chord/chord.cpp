//SN-0033 licongyi xianjiaotongdaxuefushuzhongxue
#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios_base::sync_with_stdio(false), cin.tie(nullptr);
	int cc, t;
	cin >> cc >> t;
	while (t--) {
		int a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		int c = (a - b);
		if (!c) {
			cout << a << '\n';
			continue;
		}
		if (a % c == 0 && b % c == 0) {
			cout << 1ll * a * b / c << '\n';
			continue;
		}
		i64 ans = 1ll * a * b;
		for (int i = 2; 1ll * i * i <= c; ++i) {
			if (c % i == 0) {
				if (a % i == b % i) {
					int t = i - a % i;
					ans = min(ans, 1ll * (a + t) * (b + t) / i);
				}
				int j = c / i;
				if (i != j) {
					if (a % j == b % j) {
						int t = j - a % j;
						ans = min(ans, 1ll * (a + t) * (b + t) / j);
					}
				}
			}
		}
		if (a % c == b % c) {
			int t = c - a % c;
			ans = min(ans, 1ll * (a + t) * (b + t) / c);
		}
		cout << ans << '\n';
	}
	return 0;
}
