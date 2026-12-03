#include <bits/stdc++.h>
using namespace std;
long long c, t, a, b, x, zs[500005], s[500005], ys[500005], n, m;

void dfs(long long x, long long y) {
	if (x > n) {
		ys[++m] = y;
		return;
	}
	long long yy = 1;
	for (long long i = 0; i <= s[x]; i++) {
		dfs(x + 1, y *yy);
		yy = yy * zs[x];
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a > b) {
			swap(a, b);
		}
		if (b % a == 0) {
			cout << b << endl;
			continue;
		}
		x = b - a;
		if (a > x) {
			b = b + (x - (a % x)) % x;
			a = a + (x - (a % x)) % x;
			cout << a*b / ((long long)__gcd(a, b)) << endl;
			continue;
		}
		for (long long i = 2; i * i <= x; i++) {
			if (x % i == 0) {
				zs[++n] = i;
				while (x % i == 0) {
					x /= i;
					s[n]++;
				}
			}
		}
		if (x != 0) {
			zs[++n] = x;
			s[n]++;
		}
		dfs(1, 1);
		sort(ys + 1, ys + m + 1);
		for (long long i = 1; i <= m; i++) {
			if (a <= ys[i]) {
				cout << b + ys[i] - a << endl;
				break;
			}
		}
		for (long long i = 1; i <= n; i++) {
			zs[i] = 0, s[i] = 0;
		}
		for (long long i = 1; i <= m; i++) {
			ys[i] = 0;
		}
		n = 0, m = 0;
	}
	return 0;
}
