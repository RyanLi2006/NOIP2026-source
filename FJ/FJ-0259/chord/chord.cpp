#include <bits/stdc++.h>
#define int long long
using namespace std;
const int Max = 1e9 + 9;
int c, t;
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t--) {
		int a, b, x, y;
		cin >> a >> b;
		x = min(a, b), y = max(a, b);
		int d = y - x;
		if(x == y) {
			cout << x << "\n";
			continue;
		}
		if(d < x) {
			int m = x % d, n = x / d;
			if(m > 0) cout << (y + d - m) * (n + 1) << "\n";
			else cout << y * n << "\n";
		}
		else {
			int m = d % x, n = d / x;
			if(m % n == 0) cout << min(2 * d, y + (m / n)) << "\n";
			else cout << min(2 * d, n * y + m) << "\n";
		}
	}
	return 0;
} 
