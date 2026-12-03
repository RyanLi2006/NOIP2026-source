#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, t;
int a, b;

int gcd(int x, int y) {
	if (y == 0)
		return x;
	return gcd(y, x % y);
}

int lca(int x, int y) {
	return x * y / gcd(x, y);
}

int force(int a, int b) {
	int ans = LLONG_MAX;
	for (int i = 0; i < 10000; i++)
		ans = min(ans, lca(a + i, b + i));
	return ans;
}

int solve(int a, int b) {
	int s = a - b;
	int ans = lca(a, b);
	int d = a / s * s + s - a;
	ans = min(ans, lca(a + d, b + d));
	for (int i = 2; i * i <= a - b && s != 1; i++) {
		while (s % i == 0) {
			d = a / s * s + s - a;
			ans = min(ans, lca(a + d, b + d));
			s /= i;
		}
	}
	return ans;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << endl;
			continue;
		}
		if (a < b)
			swap(a, b);
		int res = solve(a, b);
		cout << res << endl;
	}
	return 0;
}
