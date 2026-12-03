#include <bits/stdc++.h>
using namespace std;
#define int long long
int a, b;
int gcd (int x, int y) {
	if (x == 0) return y;
	return gcd(y % x, x);
}
inline int lcm (int x, int y) {
	return x * y / gcd(x, y);
}
inline int get (int x) {
	int p = b / x + bool(b % x), q = a / x + bool(a % x);
	return x * lcm(p, q); 
} 
signed main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a == b + 1) {
			cout << a * b << '\n'; continue;
		}
		if (a % b == 0) {
			cout << a << '\n'; continue;
		}
		int c = a - b, ans = a * b;
		for (int i = 1, j; i * i <= c; i++) {
			if (c % i != 0) continue;
			j = c / i;
			ans = min(ans, get(i));
			ans = min(ans, get(j));
		}
		cout << ans << '\n';
	}
}
