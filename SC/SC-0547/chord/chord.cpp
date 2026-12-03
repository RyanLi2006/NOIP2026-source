#include <bits/stdc++.h>
#define int long long
using namespace std;

int a, b;

int calc(int i) {
	int aa = (a % i == 0 ? a : a / i * i + i);
	int x = aa - a;
	int bb = b + x;
	return aa * bb / __gcd(aa, bb);
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		int d = abs(a - b); // gcd = __gcd(a, d);
		if (d == 0) {
			cout << a << "\n";
			continue;
		}
		int ans = 7e18;
		for (int i = 1; i * i <= d; i++) {
			if (d % i == 0) { // gcd = i
				ans = min(ans, calc(i));
				ans = min(ans, calc(d / i));
			}
		}
		cout << ans << "\n";
	}
	return 0;
}