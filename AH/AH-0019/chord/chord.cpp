#include <bits/stdc++.h>

using namespace std;

int c, t;
long long a, b;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios :: sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << "\n";
			continue ;
		}
		if (a > b)	swap(a, b);
		long long k = b - a;
		long long x = (b - 1) / (b - a) * (b - a) - a;
		long long ans = 1e18;
		if (k > a) {
			for (long long i = 1, y, z; i * i <= k; i++) {
				if (k % i == 0) {
					y = i - a, z = k / i - a;
					if (y >= 0)	ans = min(ans, (a + y) * (b + y) / __gcd(a + y, b + y));
					if (z >= 0)	ans = min(ans, (a + z) * (b + z) / __gcd(a + z, b + z));
				}
			}
		}
		cout << min(ans, (a + x) * (b + x) / __gcd(a + x, b + x)) << "\n";
	}
	
	return 0;
}
