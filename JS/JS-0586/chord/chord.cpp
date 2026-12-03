#include<bits/stdc++.h>

#define int long long

using namespace std;

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int _;
	cin >> _ >> _;
	while (_--) {
		int a, b;
		cin >> a >> b;
		int t = abs(a - b);
		if (!t) cout << a << endl;
		else {
			int ans = 1e18;
			for (int i = 1; i * i <= t; i++)
				if (t % i == 0) {
					int x = (i - a % i) % i;
					ans = min(ans, (a + x) * (b + x) / i);
					x = (t / i - a % (t / i)) % (t / i);
					ans = min(ans, (a + x) * (b + x) / (t / i));
				}
			cout << ans << endl;
		}
	}
}