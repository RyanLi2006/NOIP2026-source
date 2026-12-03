#include <bits/stdc++.h>
#define int long long
using namespace std;
int Calc(int x, int y, int z) {
	int k = ((y - 1) / z + 1) * z;
	int xx = k - y;
	return (x + xx) / z * k;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int c, t; cin >> c >> t;
	while (t--) {
		int a, b; cin >> a >> b;
		if (a < b) swap(a, b);
		int delta = a - b;
		int ans = a / __gcd(a, b) * b;
		for (int x = 1; x * x <= delta; x++) if (delta % x == 0) {
			ans = min(ans, Calc(a, b, x));
			ans = min(ans, Calc(a, b, delta / x));
		}
		cout << ans << '\n';
//		if (ans < 0) while (1) {
//			cout << "***\n";
//		}
	}
	return 0;
}                          