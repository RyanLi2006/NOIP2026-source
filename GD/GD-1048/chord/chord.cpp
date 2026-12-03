#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned ll;

#define int long long

int c, t, a, b;

int solve(int x, int y, int p) {
	int d = (p - x % p) % p;
	x += d, y += d;
	return x * y / __gcd(x, y);
}

signed main() {
//	freopen("chord1.in", "r", stdin);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (a < b) swap(a, b);
		int d = a - b;
		int ans = a * b / __gcd(a, b);
		for (int i = 1; (ll)i * i <= d; ++i)
			if (d % i == 0) 
				ans = min({ ans, solve(a, b, i), solve(a, b, d / i) });
		cout << ans << '\n';
	}
	return 0;
}
