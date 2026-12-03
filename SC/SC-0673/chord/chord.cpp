#include <bits/stdc++.h>

using namespace std;

long long lcm(long long a, long long b) {
	return (a / __gcd(a, b) * b);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	
	int c, t; cin >> c >> t;
	while (t--) {
		long long a, b; cin >> a >> b;
		if (a > b) swap(a, b);
		long long h = b - a;
		
		if (b % a == 0) { cout << b << endl; continue; }
		
		if ((c >= 10 && c <= 12) || (h == 1)) {
			cout << a * b << endl;
			continue;
		}
		if (c >= 16 && c <= 18) {
			long long n = 1ll * (b + h - 1) / h;
			long long ans = n * h;
			cout << ans << endl;
            continue;
		}
		long long x = 0, ans = LLONG_MAX;
		for ( ; x <= 5000; x++) {
			long long l = lcm(a, b);
			ans = min(ans, l);
			a++; b++;
		}
		cout << ans << endl;
		
		
	}
	
	return 0;
}