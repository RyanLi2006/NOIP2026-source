#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b;
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a > b) swap(a, b);
		int x = b - a;
		if (b % a == 0) cout << b << "\n";
		else if (x == 1) cout << a * b << "\n";
		else if (x < a) {
			if (a % x == 0) {
				cout << b / (int)(__gcd(a, b)) * a << "\n";
				continue;
			}
			int y = (a / x + 1) * x - a;
			a += y;
			b += y;
			cout << b / (int)(__gcd(a, b)) * a << "\n";
		} else {
			int y = 1e18;
			for (int i = 1; i <= sqrt(x); i++) {
				if (x % i) continue;
				if (i > a) y = min(y, i);
				if (x / i > a) y = min(y, x / i);
			}
			cout << y - a + b << "\n";
		}
	}
	return 0;
}
