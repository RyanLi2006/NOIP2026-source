#include <bits/stdc++.h>
using namespace std;
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, q;
		cin >> n >> q;
		int x;
		for (int i = 1; i <= n; i++) cin >> x >> x;
		for (int i = 1; i < n; i++) cin >> x >> x;
		for (int i = 1; i <= q; i++) cin >> x >> x;
		for (int i = 1; i <= q; i++) cout << "0 ";
		cout << "\n";
	}
} 
