#include <bits/stdc++.h>
#define int long long
using namespace std;

inline int zls(int a, int b) {
	return a * b / __gcd(a, b);
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t; 
	while(t--) {
		int a, b;
		cin >> a >> b;
		if(a > b) swap(a, b);
		int d = b - a;
		int ans = zls(a, b);		
		for(int x = 1, i, k; x * x <= d; ++x) {
			// x = a + i
			if(d % x == 0) {
				if(x >= a) i = x - a;
				else {
					k = (a - x) / d + 1;
					i = x + k * d - a;
				}
				ans = min(ans, zls(a + i, b + i));
				int y = d / x;
				if(y >= a) i = y - a;
				else {
					k = (a - y) / d + 1;
					i = y + k * d - a;
				}
				ans = min(ans, zls(a + i, b + i));
			}
		}
		
		cout << ans << "\n";
	}
	return 0;
} 
