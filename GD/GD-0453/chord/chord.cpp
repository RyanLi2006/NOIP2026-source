#include <bits/stdc++.h>

#define int long long

using namespace std;

int C, t, a, b, ans;

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> C >> t;
	while (t--) {
		cin >> a >> b;
		if (a > b) swap(a, b);
		
		if (b % a == 0) {
			cout << b << '\n';
			continue ;
		}
		
		ans = a * b / __gcd(a, b);
		int c = (b - a) * 100, x = 0;
		for (int i = 1; i * i <= c; ++i) {
			if (c % i == 0) {
				if (c / i - a > 0) {
					x = c / i - a;
					ans = min(ans, b + x);					
				}
				if (i - a > 0) {
					x = i - a;
					ans = min(ans, b + x);
				}
			}
		} 
		
		if (a <= 1000 && b <= 1000 && ans == a * b && a != 1) {
			int aa, bb;
			for (int i = 0; i <= a * b; ++i) {
				aa = a + i, bb = b + i;
				ans = min(ans, aa * bb / __gcd(aa, bb));
			}
		}
		
		cout << ans << '\n';
	}
}
