#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 5;
int c, T, n, q, a[N], x[N];
void solveBrute() {
	int b, y, rem; cin >> b >> y >> rem;
	int r = lower_bound(x + 1, x + 1 + n, y) - x;
	int l = r - 1;
	bool wd = 0;
	while (1) {
//		if (rem <= 0) break;
//		cout << "[" << l << ", " << r << "], y = " << y << ", b = " << b << ", rem = " << rem << '\n';
		if (a[l] > b and a[r] > b) break;
		if (wd == 0) {
			if (b >= a[r]) {
				rem -= x[r] - y;
				if (rem < 0) break;
				y = x[r];
				b += a[r];
				r++;
				if (r > n) break;
			} else {
				rem -= x[r] - y;
				if (rem < 0) break;
				y = x[r];
				wd ^= 1;
			}
		} else {
			if (b >= a[l]) {
				rem -= y - x[l];
				if (rem < 0) break;
				y = x[l];
				b += a[l];
				l--;
				if (l < 1) break;
			} else {
				rem -= y - x[l];
				if (rem < 0) break;
				y = x[l];
				wd ^= 1;
			}
		}
	}
	cout << b << ' ';
}
signed main() {
	cin.tie(0) -> sync_with_stdio(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 0; i <= 2500; i++) {
			a[i] = x[i] = 0;
		}
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		while (q--) {
			solveBrute();
		}
		cout << '\n';
	}
	return 0;
}

