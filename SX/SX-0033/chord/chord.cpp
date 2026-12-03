#include <bits/stdc++.h>
#define I using
#define AK namespace
#define IOI std
I AK IOI;
#define int long long
#define PII pair<int,int>
#define fi first
#define se second
#define vi vector<int>
#define pb push_back

int lcm(int a, int b) {
	return a / __gcd(a, b) * b;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int op, t;
	cin >> op >> t;
	while (t--) {
		int a, b, c, ans;
		cin >> a >> b;
		if (a < b)
			swap(a, b);
		c = a - b;
		if (!c) {
			cout << a << '\n';
			continue;
		}
		if (b > c)
			c *= (b / c + 1);
		else {
			vi x, y;
			for (int i = 1; i * i <= c; i++) {
				if (c % i == 0) {
					x.pb(i);
					y.pb(c / i);
				}
			}
			for (int i = (int)y.size() - 1; i >= 0; i--)
				x.pb(y[i]);
			c = *lower_bound(x.begin(), x.end(), b);
		}
		ans = lcm(a, b);
		a += c - b;
		ans = min(ans, lcm(a, c));
		cout << ans << endl;
	}
	return 0;
}