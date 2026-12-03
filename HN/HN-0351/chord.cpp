#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b;
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t --) {
		cin >> a >> b;
		int x = abs(a - b), ans = 1e18;
		ans = min(ans, a * b / __gcd(a, b));
		for(int j = 1; j * j <= x; j ++) {
			if(x % j == 0) {
				int i = j;
				int aa = ceil(1.0 * a / i) * i, bb = ceil(1.0 * b / i) * i;
				ans = min(aa * bb / i, ans);
				i = x / j;
				aa = ceil(1.0 * a / i) * i, bb = ceil(1.0 * b / i) * i;
				ans = min(aa * bb / i, ans);
			}
			// cout << i << ' ' << aa << ' ' << bb << '\n';
		}
		cout << ans << '\n';
	}
	return 0;
}