#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll INF = 1LL<<60;


void solve() {
	int n, q, ans = 1 << 30;
	cin >> n >> q;
	for (int i = 1, a, b; i <= n; i++) {
		cin >> a >> b;
		ans = min(ans, b);
	}
	for (int i = 1, u, v; i < n; i++) {
		cin >> u >> v;
	}
	for (int i = 1, w, r; i <= q; i++) {
		cin >> w >> r;
		cout << ans << '\n';
	}
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	} 
	 
	return 0;
} 
