#include <bits/stdc++.h> 
using namespace std;
#define int long long
int c, t, a, b;
int lcm(int x, int y) {
	return x / __gcd(x, y) * y;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t --) {
		cin >> a >> b;
		int d = abs(a - b), ans = lcm(a, b);
		for (int i = 1; i * i <= d; i++) {
			if(d % i == 0) {
				int j = d / i, k = i - a % i;
				ans = min(ans, lcm(a + k, b + k));
				if(j != i) {
					k = j - a % j;
					ans = min(ans, lcm(a + k, b + k));
				}
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
