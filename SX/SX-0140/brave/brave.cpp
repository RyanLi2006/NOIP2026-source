#include <bits/stdc++.h>
using namespace std;
int c, t;
int a[500005];
int x[500005];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		int n, q, mx = -2e9, mn = 2e9;
		cin >> n >> q;
		for (int i = 0; i < n; i++) {
			cin >> a[i];
		}
		for (int i = 0; i < n; i++) {
			cin >> x[i];
			mx = max(mx, x[i]);
			mn = min(mn, x[i]);
		}
		while (q--) {
			int  y,  fx = 1;
			long long r, b;
			vector<bool> vis(500005, 0);
			cin >> b >> y >> r;
			if (y > mx) {
				cout << b << " ";
				continue;
			}
			int id;
			for (int i = 0; i < n; i++) {
				if (x[i] > y) {
					id = i;
					break;
				}
			}
			while (r > 0) {
				if ((y < mn && fx == -1) || ( y > mx && fx == 1 ) || id < 0 || id > n || abs(x[id] - y) > r || (b < a[id]
				        && b < a[id - 1]))
					break;
				if (b >= a[id] && abs(x[id] - y) <= r && vis[id] == 0) {
					b += a[id];
					r -= abs(x[id] - y);
					y = x[id];
					vis[id] = 1;
					id += fx;
				} else if (b < a[id] && abs(x[id] - y) <= r && vis[id] == 0) {
					r -= abs(x[id] - y);
					y = x[id];
					fx = 0 - fx;
					id += fx;
				} else if (vis[id] == 1) {
					id += fx;
				}
			}
			cout << b << " ";
		}
		cout << endl;

	}
	return 0;
}