#include <bits/stdc++.h>
#define int long long
using namespace std;

int yz(int x, int y) {
	int minv = 1e9 + 10;
	for (int i = 1; i <= sqrt(x) + 1; i++) {
		if (x % i == 0) {
			if (i >= y)
				minv = min(minv, i - y);
			if (x / i >= y)
				minv = min(minv, x / i - y);
		}
	}
	return minv;
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int cc, T;
	cin >> cc >> T;
	while (T--) {
		int a, b;
		cin >> a >> b;
		if (a > b)
			swap(a, b); // a < b
		int d = b - a;
		if (d == 0) {
			cout << a << '\n';
			continue;
		}
		if (d > a) {
			int dd = yz(d, a);
			cout << b + dd << '\n';
		} else {
			int k = ceil(a * 1.0 / (d * 1.0));
//			cout << k << endl;
			int dd = k * d - a;
			int ans = (b + dd) / d * (a + dd);
			cout << ans << '\n';
		}
	}
	return 0;
}