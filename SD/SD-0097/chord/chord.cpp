#include <bits/stdc++.h> 
using namespace std;
#define int long long
int gcd(int a, int b) {
	return b ? gcd(b, a % b) : a;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int a, b;
		cin >> a >> b;
		
		if (a > b) swap(a, b);
		
		int ans = a / gcd(a, b) * b;
		
		int d = b - a;
		
		if (d == 1) {
			cout << a * b << endl;
			continue;
		}
		
		for (int i = 1; i <= d / i; i++) {
			if (d % i) continue;
			
			int x = - a % d + i;
			if (x > 0) {
				ans = min(ans, (a + x) / gcd(a + x, b + x) * (b + x));
			}
			x = - a % d + d / i;
			if (x > 0) {
				ans = min(ans, (a + x) / gcd(a + x, b + x) * (b + x));
			}
		}
		
		cout << ans << endl;
	}
	return 0;
}
