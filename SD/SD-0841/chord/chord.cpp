#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b) {
	if (b == 0) {
		return a;
	}
	return gcd(b, a % b);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	int c, t;
	cin >> c >> t;
	while (t--) {
		long long a, b;
		cin >> a >> b;
		if (a < b) {
			swap(a, b);
		}
		long long x = a - b;
		long long ans = a / gcd(a, b) * b;
		for (long long i = 1; i <= sqrt(x); ++i) {
			if (x % i != 0) {
				continue;
			}
			long long u = a % i;
			u = x - u;
			u %= i;
			ans = min(ans, (a + u) / gcd(a + u, b + u) * (b + u));
			u = a % (x / i);
			u = x - u;
			u %= (x / i);
			ans = min(ans, (a + u) / gcd(a + u, b + u) * (b + u));
		}
		cout << ans << "\n"; 
	}
	
	return 0;
}
