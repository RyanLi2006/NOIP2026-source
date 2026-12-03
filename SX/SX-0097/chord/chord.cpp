#include <bits/stdc++.h>
using namespace std;
int c, t;
#define int long long
int a, b;

bool zs(int m) {
	if (m <= 1)
		return false;
	if (m == 2)
		return true;
	for (int i = 2; i * i <= m; ++i) {
		if (m % i == 0)
			return false;
	}
	return true;
}

int gcd(int m, int n) {
	if (max(m, n) % min(m, n) == 0)
		return min(m, n);
	else {
		for (int i = min(m, n); i >= 1; --i) {
			if (m % i == 0 && n % i == 0)
				return i;
		}
	}
}

int mgb(int x, int y) {
	return x * y / gcd(x, y);
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a == 1 || b == 1) {
			cout << max(a, b) << '\n';
			continue;
		}
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (max(a, b) - min(a, b) == 1) {
			cout << a*b << '\n';
			continue;
		}
		if (zs(max(a, b) - min(a, b))) {
			int v = max(a, b) - min(a, b);
			int r = 0;
			while (v <= min(a, b)) {
				r++;
				v *= r;
			}
			int s = min(a, b);
			a += v - s;
			b += v - s;
			cout << mgb(a, b) << '\n';
		}
		if (!zs(max(a, b) - min(a, b))) {
			int ch = max(a, b) - min(a, b);
			int mi = min(a, b) - 1;
			int q = min(a, b);
			while (mi++) {
				if (mi - q <= ch && mi % ch == 0) {
					a += mi - q;
					b += mi - q;
					cout << mgb(a, b) << '\n';
					break;
				}
				if (ch % mi == 0) {
					a += mi - q;
					b += mi - q;
					cout << mgb(a, b) << '\n';
					break;
				}
				if (mi > ch + q) {
					cout << mgb(a, b) << '\n';
				}
			}
		}
	}
	return 0;
}
/*

欲寄彩筏兼尺素
山长水阔知何处

物是人非事事休
欲语泪先流

*/