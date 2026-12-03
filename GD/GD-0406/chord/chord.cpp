#include<bits/stdc++.h>
#define int long long
using namespace std;

int gcd (int x, int y) {
//	cerr << x << y << endl;
	if (x == 0) return y;
	if (y == 0) return x;
	return gcd(y, x % y);
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while (t--) {
		int x, y;
		cin >> x >> y;
		if (x == y) {
			cout << x << endl;
			continue;
		}
		if (x > y) {
			swap(x, y);
		}				// x < y
//		cerr << x << " " << y << endl;
		int d = y - x;
//		cerr << d << endl;
//		cerr << a << endl;
//		cerr << x + a << " " << y + a << endl;
//		cerr << ans << endl;
//		int ans = (x + a) * (y + a) / d;
//		cout << min(ans, x * y) << endl;
		int a = abs(d - x);
		int ans = LLONG_MAX;
		if (d >= x) {
			a = abs(d - x);
			ans = min((x + a) * (y + a) / d, ans);
		}
		for (int i = 2; i <= d; i++) {
			if (d % i != 0) continue;
			if (d / i >= x) {
				d /= i;
				i = 1;
			}
			else break;
			if (d >= x) {
				a = abs(d - x);
				ans = min((x + a) * (y + a) / d, ans);
			}
		}
		ans = min(ans, x * y);
//		cerr << ans << " " << x * y << endl;
		cout << ans << endl;
	}
	
	return 0;
}
