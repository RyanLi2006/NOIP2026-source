#include<bits/stdc++.h>
using namespace std;
#define int long long
int c, T, x, y, ans;
int lcm(int x, int y) { return x / __gcd(x, y) * y;}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while(T--) {
		cin >> x >> y;
		if(x == y) { cout << x << '\n'; continue;}
		if(x < y) swap(x, y);
		int d = x - y;
		ans = lcm(x, y);
		for(int i = 1; i * i <= d; i++) {
			if(d % i == 0) {
				int c = ((x - 1) / i + 1) * i - x;
				ans = min(ans, lcm(x + c, y + c));
				int p = d / i;
				c = ((x - 1) / p + 1) * p - x;
				ans = min(ans, lcm(x + c, y + c));
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
