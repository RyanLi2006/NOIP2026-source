#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b;

inline bool pri(int x) {
	if (x < 2)
		return 0;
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
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a > b)
			swap(a, b);
		if (b % a == 0) {
			cout << b << "\n";
		} else if (b - a == 1) {
			cout << a*b << "\n";
		} else if (pri(b - a)) {
			int num = ceil(a * 1.0 / (b - a));
			cout << num*(num + 1)*(b - a) << "\n";
		} else {
			int num = ceil(a * 1.0 / (b - a));
			if (a <= (b - a) / 2) {
				num = ceil(a * 1.0 / ((b - a) / 2));
				cout << (b - a) / 2 * 3;
			} else
				cout << num*(num + 1)*(b - a) << "\n";
		}
	}



	return 0;
}