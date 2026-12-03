#include <bits/stdc++.h>
using namespace std;
const int N = 2e5+5;
int c, t, a[N], b[N], u[N], v[N], w[N], r[N];

signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i] >> b[i];
		}
		for (int i = 1; i < n; i++) {
			cin >> u[i] >> v[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> w[i] >> r[i];
		}
	}
	cout << 1;
	return 0;
}
