#include <bits/stdc++.h>
#define int long long
#define pii pair<int, int>
using namespace std;
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		int n, q;
		cin >> n >> q;
		int maxx = 0;
		for (int i = 1; i <= n; i++) {
			int a, b;
			cin >> a >> b;
			maxx = max(maxx, b);
		}
		for (int i = 1; i < n; i++) {
			int x, y;
			cin >> x >> y;
		}
		for (int i = 1; i <= q; i++) {
			int w, r;
			cin >> w >> r;
			if (w >= n) {
				cout << 0 << " ";
			} else {
				cout << maxx << " ";
			}
		}
		cout << "\n";
	}
    return 0;
}
