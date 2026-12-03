#include<bits/stdc++.h>
using namespace std;
#define int long long
int c, t, a, b, res;
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a > b) swap(a, b);
		int k = b - a;
		res = b / __gcd(a, b) * a;
		for (int i = 1, c; i <= sqrt(k); i++) {
			if (k % i) continue;
			c = i - (a % i);
			res = min(res, (b + c) / __gcd(a + c, b + c) * (a + c));
			i = k / i;
			c = i - (a % i);
			res = min(res, (b + c) / __gcd(a + c, b + c) * (a + c));
			i = k / i;
		} 
		cout << res << "\n";
	}
	return 0;
} 
