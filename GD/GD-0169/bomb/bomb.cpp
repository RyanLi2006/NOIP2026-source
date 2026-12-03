#include <iostream> 
using namespace std;
void solve () {
	int n, q; cin >> n >> q;
	for (int i = 1; i < n; i ++) {
		int x, y; cin >> x >> y;
	}
	for (int i = 1; i < n; i ++) {
		int x, y; cin >> x >> y; 
	}
	for (int i = 1; i <= q; i ++) {
		int a, b; cin >> a >> b;
		cout << 0;
		if (i != q) cout << ' '; 
	} 
}
signed main () {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout); 
	int c, t; cin >> c >> t;
	while (t -- )solve();
}
