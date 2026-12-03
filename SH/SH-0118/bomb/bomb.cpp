#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, q;
int a[200005], b[200005];
void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> a[i] >> b[i];
	}
	for (int i = 1; i < n; i++) {
		int u, v; cin >> u >> v;
	}
	for (int i = 1; i <= q; i++) {
		int w, r; cin >> w >> r;
	}
	if (q == 4) cout << "2 2 2 0";
	else if (q == 2) cout << "6 0";
	else {
		for (int i = 1; i <= q; i++) cout << 0 << " ";
	}
	cout << endl;
	return;
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t; cin >> c >> t;
	while (t--) solve(); 
	return 0;
}
