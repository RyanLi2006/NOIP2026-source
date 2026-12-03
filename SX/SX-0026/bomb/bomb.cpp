#include <bits/stdc++.h>
using namespace std;
int C, T, a[200005], b[200005], sum[200005];

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> C >> T;
	while (T--) {
		int n, q;
		cin >> n >> q;
		vector<vector<int>> g(n + 1);
		for (int i = 1; i <= n; i++) {
			cin >> a[i] >> b[i];
		}
		for (int i = 1; i < n; i++) {
			int u, v;
			cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		sort(a + 1, a + 1 + n);
		for (int i = 1; i <= n; i++) {
			sum[i] = sum[i - 1] + a[i];
		}
		for (int i = 1; i <= q; i++) {
			int w, r;
			cin >> w >> r;
			cout << sum[n - w] << "\n";
		}


	}
	return 0;
}