#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a, int b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}
int ans = 1e18, a, b;
void check(int x) {
	int m = ((a + x - 1) / x * x) - a;
	ans = min(ans, (a + m) / gcd(a + m, b + m) * (b + m));
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a > b) swap(a, b);
		int k = abs(a - b);
		ans = a / __gcd(a, b) * b;
		for (int i = 1; i * i <= k; i++) {
			if (k % i == 0) {
				check(i);
				check(k / i);
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
