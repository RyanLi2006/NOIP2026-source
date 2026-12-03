#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		int a, b;
		cin >> a >> b;
		if (a == b) {
			cout << a << endl;
			continue;
		}
		if (a > b) swap(a, b);
		int ans = 1e18;
		for (int i = 1; i * i <= b - a; i++) {
			if ((b - a) % i == 0) {
				int x = (a - 1) / i * i + i - a;
				ans = min(ans, (a + x) / i * (b + x));
				x = (a - 1) / ((b - a) / i) * ((b - a) / i) + ((b - a) / i) - a;
				ans = min(ans, (a + x) / ((b - a) / i) * (b + x));
			}
		}
		cout << ans << endl;
	}
}
