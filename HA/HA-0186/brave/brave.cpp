#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll c, t, n, q;
int a[500005], x[500005];
//struct dt {
//	int b, y;
//	ll r;
//	bool operator < (const bt &t) const {
//		
//	}
//};
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; ++i) {
			cin >> x[i];
		}
		while (q--) {
			ll b, y, r;
			cin >> b >> y >> r;
			int p = lower_bound(x + 1, x + n + 1, y) - x;
//			cout << p << "  ";
			if (p > n) {
				cout << b << " ";
				continue;
			}
			bool dir = 1;
			int d = 1;
			while (r > 0) {
				if (p > n || p < 1) {
					break;
				}
				int td = abs(x[p] - y);
				if (td > r) {
					break;
				}
				r -= td;
				y = x[p];
				if (b >= a[p]) {
					b += a[p];
					++d;
					if (dir) {
						++p;
					} else {
						--p;
					}
				} else {
					dir = !dir;
					if (dir) {
						p += d;
					} else {
						p -= d;
					}
					if (a[p] > b) {
						break;
					}
				}
//				cout << b << " " << y << " ";

			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
