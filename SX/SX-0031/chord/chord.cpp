#include <bits/stdc++.h>
using namespace std;
const int N = 1e6+5;
long long c, T, x, y, ans, p[N], tot;

long long gcd(long long a, long long b) {
	if (a == 0)
		return b;
	return gcd(b % a, a);
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		cin >> x >> y;
		if (x == y) {
			cout << x << endl;
			continue;
		}
		tot = 0;
		ans = x * y / gcd(x, y);
		if (x > y)
			swap(x, y);
		long long t = y - x;
		for (int i = 1; i * i <= t; i++) {
			if (t % i == 0) {
				p[++tot] = i;
				p[++tot] = t / i;
			}
		}
		if (y - x < x) {
			long long xx, yy;
			if (x % t == 0)
				xx = x / t;
			else
				xx = x / t + 1;
			long long dx = xx * t;
			if (y % t == 0)
				yy = y / t;
			else
				yy = y / t + 1;
			long long dy = yy * t;
			ans = min(ans, dx *dy / gcd(dx, dy));
		} else {
			for (int i = 1; i <= tot; i++) {
				if (p[i] >= x)
					ans = min(ans, y + p[i] - x);
			}
		}
		cout << ans << endl;
	}
	return 0;
}