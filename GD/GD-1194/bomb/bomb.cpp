#include <bits/stdc++.h>
using namespace std;
using i64 = long long;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);

	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, q; cin >> n >> q;
		vector<int> a(n), b(n);
		for (int i = 0; i < n; i++) cin >> a[i];
		for (int i = 0; i < n; i++) cin >> b[i];

		vector<vector<int>> g(n);
		for (int i = 0, u, v; i < n - 1; i++) {
			cin >> u >> v, u--, v--;
			g[u].push_back(v);
			g[v].push_back(u);
		}

		vector<int> r(q), w(q);
		for (int i = 0; i < q; i++) cin >> r[i] >> w[i];

		
	}
	return 0;
}