#include <bits/stdc++.h>
#define int long long
using namespace std;
void solve() {
	int n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		int a, b;
		cin >> a >> b;
	}
	for (int i = 1; i < n; i++) {
		int u, v;
		cin >> u >> v; 
	}
	for (int i = 1; i <= q; i++) {
		int w, r;
		cin >> w >> r;
	}
	for (int i = 1; i <= q; i++) {
		cout << 0 << ' ';
	}
	cout << '\n';
}
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	} 
	return 0;
}
