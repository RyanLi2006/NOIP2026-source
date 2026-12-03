#include <bits/stdc++.h>
using namespace std;

#define int long long
int c, T;

int gcd (int a, int b) {
	if (b == 0) return a;
	return gcd (b, a % b);
}

signed main () {
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	
	cin >> c >> T;
	while (T --) {
		int a, b;
		cin >> a >> b;
		if (a == b) {
			cout << a << "\n";
			continue;
		}
		if (a > b) swap (a, b);
		// b - a;
		int p = b - a, ans = a * b / gcd (a, b);
		for (int i = 1; i * i <= p; i ++) {
			if (p % i) continue;
			if (a % i == 0) {
				int t = a / i;
				int k = p / i;
				ans = min (ans, i * t * (t + k));
			}
			else {
				int t = a / i + 1;
				int k = p / i;
				ans = min (ans, i * t * (t + k));
			}
			if (a % (p / i) == 0) {
				int t = a / (p / i);
				int k = i;
				ans = min (ans, (p / i) * t * (t + k));
			} 
			else {
				int t = a / (p / i) + 1;
				int k = i;
				ans = min (ans, (p / i) * t * (t + k));
			}
		}
		cout << ans << "\n";
	}
	
	return 0;
}
