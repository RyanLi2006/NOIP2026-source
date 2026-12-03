#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a, int b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int a, b;
		cin >> a >> b;
		if (a > b) swap(a, b);
		int d = b - a;
		int ans = a*(a+d)/gcd(a,d);
		for (int i = 1; i * i <= d; i++) {
			if (d % i != 0) 
				continue;
			int j = d / i;
			int x = (a + i - 1) / i * i;
			ans = min(ans, 1ll * x * (x + d) / i);
			x = (a + j - 1) / j * j;
			ans = min(ans, 1ll * x * (x + d) / j);
		}
		cout << ans << endl;
	}
	return 0;
}