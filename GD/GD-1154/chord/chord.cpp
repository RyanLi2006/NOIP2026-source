#include <bits/stdc++.h>
#define int long long
#define N 200005
#define rep(x, y, z) for (int x = y; x <= z; x++)
#define rrep(x, y, z) for (int x = y; x >= z; x--)
using namespace std;
int c, T, a, b;
int calc(int x, int y, int g) {
	return x / g * y;
}
signed main() {
	ios::sync_with_stdio(0), cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
//	rep (i, 1, 80) rep (j, i, 80) {
//		int mn = i * j / __gcd(i, j), id = 0;
//		rep (x, 1, 10000) {
//			int s = (i + x) * (j + x) / __gcd(i + x, j + x);
//			if (s < mn) mn = s, id = x;
//		}
//		cout << i << ' ' << j << ' ' << mn << ' ' << id << '\n';
//		if ((j - i) % __gcd(i + id, j + id) != 0) cout << "WA\n", exit(0);
//	}
	cin >> c >> T;
	while (T--) {
		cin >> a >> b;
		if (a == b) cout << a << '\n';
		else {
			if (a > b) swap(a, b);
			int ans = calc(a, b, __gcd(a, b));
			int p = b - a, g, s;
			for (int i = 1; i * i <= p; i++)
				if (p % i == 0) {
					g = i, s = g - a % g;
					ans = min(ans, calc(a + s, b + s, g));
					g = p / i, s = g - a % g;
					ans = min(ans, calc(a + s, b + s, g));
				}
			cout << ans << '\n';
		}
	}
	return 0;
}
