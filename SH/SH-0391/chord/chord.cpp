#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t, a, b, ans;
signed main() {
	ios :: sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		cin >> a >> b;
		if(a == b) {
			cout << a << '\n';
		}
		else {
			if(a > b) {
				swap(a, b);
			}
			int d = b - a;
			ans = 1000000000000000000ll;
			for(int i = 1; i * i <= d; ++i) {
				if(d % i != 0) continue;
				ans = min(ans, (a + i - 1 - (a - 1) % i) / i * (b + i - 1 - (a - 1) % i));
				ans = min(ans, (a + d / i - 1 - (a - 1) % (d / i)) / (d / i) * (b + d / i - 1 - (a - 1) % (d / i)));
			}
			cout << ans << '\n';
		}
	}
	return 0;
}