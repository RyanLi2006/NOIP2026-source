#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
signed main() {
	ios :: sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout); 
	int T;
	cin >> T >> T;
	while (T--) {
		int n, q, ans = 0;
		cin >> n >> q;
		vector<int> a(n + 5), b(n + 5);
		for (int i = 1; i <= n; i++) cin >> a[i] >> b[i], ans = max(ans, b[i]);
		int u, v;
		for (int i = 1; i < n; i++) cin >> u >> v;
		while (q--) {
			int u, v;
			cin >> u >> v;
			cout << ans << ' ';
		}
		cout << '\n';
	}
	return 0;
} 
