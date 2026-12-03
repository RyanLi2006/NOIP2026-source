// Calm down. Believe in yourself.
#include <bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int x, int y) {  
	return y ? gcd(y, x % y) : x;
}
int a, b;
inline int sol(int x, int k) {
	for(int p = max({1ll, a / k, b / k - x}); ; ++p) {
		int q = x + p;
		if(k * p - a < 0 || k * q - b < 0) continue;
		if(gcd(p, q) == 1)
			return p * q * k;
	}
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0), cout.tie(0), ios::sync_with_stdio(0);
	int c, T; cin >> c >> T;
	while(T--) {
		cin >> a >> b;
		if(a == b) {
			cout << a << '\n';
			continue;
		}
		if(a > b) swap(a, b);
		if(gcd(a, b) == a) {
			cout << b << '\n';
			continue;
		}
		if(c >= 1 && c <= 9) {
			int ans = a * b / gcd(a, b);
			for(int x = 1; x <= 1000; ++x) {
				int nw = (a + x) * (b + x) / gcd(a + x, b + x);
				if(ans > nw) ans = nw;
			}	
			cout << ans << '\n';
			continue;
		} else if(c >= 10 && c <= 12) {
			cout << a * b << '\n';
			continue;
		} else if(c >= 16 && c <= 18) {
			int p = b - a;
			cout << (p << 1) << '\n';
			continue;
		}
		int g = gcd(a, b), delta = b - a;
		int ans = a * b / g, lim = sqrt(delta);
		for(int i = 1; i <= lim; ++i)
			// k * p * q 
			if(gcd(delta, i) == i) {
				// i & delta / i
				ans = min(ans, sol(i, delta / i));
				ans = min(ans, sol(delta / i, i));
			}
		cout << ans << '\n';
	}
	return 0;
}