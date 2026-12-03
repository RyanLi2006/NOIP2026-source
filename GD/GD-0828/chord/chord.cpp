#include <bits/stdc++.h>
using namespace std;

using ull = unsigned long long;
int c, t;

ull gcd(ull a, ull b) {
	if (!b) return a;
	return gcd(b, a % b);
}
ull lcm(ull a, ull b) {
	return (ull)a * b / gcd(a, b);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	cin >> c >> t;
	
	while (t--) {
		ull a, b;
		ull ans = 0;
		cin >> a >> b;
		if (a > b) swap(a, b);
		ull D = b - a;
		if (D == 0 || b % a == 0) {
			ans = b; 
		}
		else if (D == 1) {
			ans = (ull)a * b;
		}
		else {
			ans = lcm(a, b);
			// Ã¶¾ÙÒò×Ó 
			for (int i = 1, d1, d2; i * i <= D; i++) {
				if (D % i == 0) {
					d1 = i;
					d2 = D / i;
				}
				ull k1 = (a + d1 - 1) / d1, k2 = (b + d1 - 1) / d1;
				ans = min(ans, k1 * k2 * d1);
				k1 = (a + d2 - 1) / d2, k2 = (b + d2 - 1) / d2;
				ans = min(ans, k1 * k2 * d2);
			}
		}
		cout << ans << '\n';
	}
	
	
	return 0;
} 
