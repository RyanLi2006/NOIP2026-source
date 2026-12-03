// 张正轩 SN-0230 西安高新第一中学 
#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x, int y) {
	if (y == 0) return x;
	else return gcd(y, x % y);
}
int lcm(int x, int y) { return x / gcd(x, y) * y; }
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t; cin >> c >> t;
	while (t--) {
		int a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		int c = a - b;
		if (c == 0) cout << a << "\n";
		else if (c < b) {
			int s = (b + c - 1) / c * c;
			cout << lcm(s, a + (s - b)) << "\n";
		}else {
			int ans = 1e18 + 7;
			for (int i = 1; i * i <= c; i++) {
				if (c % i == 0) {
					if (i >= b) ans = min(ans, lcm(i, a + (i - b)));
					if (c / i >= b) ans = min(ans, lcm(c / i, a + (c / i - b)));
				}
			}
			cout << ans << "\n";
		}
	}
}
