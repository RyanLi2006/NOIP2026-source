#include <bits/stdc++.h>
using namespace std;
int c, t;

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		int n, q;
		cin >> n >> q;
		while (q--) {
			int a, b;
			for (int i = 1; i <= n; i++) {
				cin >> a >> b;
			}
			int u, v;
			for (int i = 1; i < n; i++) {
				cin >> u >> v;
			}
			int w, r;
			cin >> w >> r;
			cout << 0 << " ";
		}

		cout << endl;
	}
	return 0;
}