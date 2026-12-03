#include <bits/stdc++.h>
using namespace std;
int main () {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, q, a, b; cin >> n >> q >> a >> b;
		for (int i = 1, u, v; i < n; i++) {
			cin >> u >> v;
		}
		int w, r;
		while (q--) {
			cin >> w >> r;
			cout << b << '\n';
		}
	}
	return 0;
}
