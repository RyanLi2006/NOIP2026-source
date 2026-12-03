#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, T, a, b;
int g(int m, int n) {
	if (m < n) swap(m, n);
	if (n == 0) return m;
	return g(n, m % n);
}
int l(int m, int n) {
	int gg = g(m, n);
	return m / gg * n;
}
int f(int u, int i) {
	if (u % i == 0) return u;
	return u - (u % i) + i;
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		cin >> a >> b;
		int s1 = l(a, b);
		if (a > b) swap(a, b);
		int s2 = (a <= b - a ? (b - a) * 2 : 1e18);
		int s3 = 1e18, t = b - a, s4 = 1e18;
		for (int i = 1; i * i <= t; i++) {
			if ((b - a) % i == 0) {
				int u = (b - a) / i;
				if (a <= u) s3 = min(s3, b + u - a);
				if (a <= i) s3 = min(s3, b + i - a);
				int x = f(b, i) - b;
				s4 = min(s4, l(b + x, a + x));
				x = f(b, u) - b;
				s4 = min(s4, l(b + x, a + x));
			}
		}
		if (a <= (b - a)) s4 = 1e18;
		cout << min(min(s1, s4), min(s2, s3)) << "\n";
	}
    return 0;
}
