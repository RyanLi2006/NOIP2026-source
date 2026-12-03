#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t;

inline bool zs(int x) {
	for (int i = 2; i * i <= x; i++) {
		if (x % i == 0)
			return 0;
	}
	return 1;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		int a, b;
		cin >> a >> b;
		if (a > b)
			swap(a, b);
		int w = abs(a - b);
		if (w == 1) {
			cout << a*b << '\n';
			continue;
		} else if (w == 0) {
			cout << a << '\n';
			continue;
		} else if (b % a == 0) {
			cout << b << '\n';
			continue;
		}
		/* else if (zs(w)) {
			cout << 2 * w << '\n';
			continue;
		} */else {
			cout << 2 * w << '\n';
			continue;
		}
	}
	return 0;
}
