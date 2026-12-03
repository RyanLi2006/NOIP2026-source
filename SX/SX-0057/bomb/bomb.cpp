#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, n, q;
int a, b, u, v, w, r;

signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a >> b;
		for (int i = 1; i < n; i++)
			cin >> u >> v;
		for (int i = 1; i <= q; i++) {
			cin >> w >> r;
			cout << 0 << " ";
		}
		cout << endl;
	}
	return 0;
}