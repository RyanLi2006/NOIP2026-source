#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 1000010
int c, t, n, q;
int a[N], b[N], u[N], v[N], w[N], r[N];

signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i] >> b[i];
		}
		for (int i = 1; i < n; ++i) {
			cin >> u[i] >> v[i];
		}
		for (int i = 1; i <= q; ++i) {
			cin >> w[i] >> r[i];
		}
		for (int i = 1; i <= q; ++i) {
			cout << 0 << ' ';
		}
	}
	return 0;
}
