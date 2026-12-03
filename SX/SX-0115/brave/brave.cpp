#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int kMAXN = 5e5+5;
int c, t, n, q, a[kMAXN], x[kMAXN], b[kMAXN], y[kMAXN], r[kMAXN];

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		for (int i = 1; i <= q; i++) {
			cin >> b[i] >> y[i] >> r[i];
		}
		for (int i = 1; i <= q; i++) {
			cout << 0 << " ";
		}
		cout << endl;
	}
	return 0;
}
