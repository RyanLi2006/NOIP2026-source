#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, T, f = 1e9;

int orz(int x, int y) {
	int num = 1;
	int t = max(x, y);
	for (int i = 2; i <= t; i++) {
		int ax = 0, by = 0;
		while (x % i == 0) {
			x /= i;
			ax++;
		}
		while (y % i == 0) {
			y /= i;
			by++;
		}
		int z = max(ax, by);
		num *= pow(i, z);
	}
	return num;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;

	if (c == 10 || c == 11 || c == 12) {//10~12specialA
		while (T--) {
			int a, b;
			cin >> a >> b;
			cout << a*b << endl;
		}
		return 0;
	}
	if (c > 12) {
		//zhi(f);

	}
	while (T--) {
		int a, b, n;
		cin >> a >> b;
		if (a == b) {
			cout << a << endl;
			continue;
		} else {
			int t = abs(a - b);
			n = orz(a, b);
			for (int i = 1; i <= t; i++) {
				int m = orz(a + i, b + i);
				if (m < n )
					n = m;
			}
		}
		cout << n << endl;
	}
	return 0;
}
