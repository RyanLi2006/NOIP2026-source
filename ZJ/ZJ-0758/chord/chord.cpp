#include <bits/stdc++.h>
#define int long long
using namespace std;
int solve() {
	int a, b;
	cin >> a >> b;
	if (a < b) {
		swap(a, b);
	}
	int c = a - b;
	int ans = 1e18;
	if (c == 0) {
		return a;	
	}
	for (int i = 1; i * i <= c; i++) {
		if (c % i) {
			continue;
		}
		{
			int t = i;
			int x = (-b % t + t) % t;
			ans = min(ans, (b + x) / t * (a + x));
		}
		{
			int t = c / i;
			int x = (-b % t + t) % t;
			ans = min(ans, (b + x) / t * (a + x));
		}
	}
	return ans;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		cout << solve() << endl;
	}
	return 0;
}