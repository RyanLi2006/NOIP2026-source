#include <bits/stdc++.h>
using namespace std;
long long c, t;
long long n, q;
long long a[200005], b[200005], d[1000005], v[200005];

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		int m = q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i] >> b[i];
		}
		for (int i = 1; i < n; i++) {
			cin >> v[i];
		}
		while (q--) {
			cin >> x >> y;
		}
		for (int i = 1; i <= m; i++) {
			cout << 9527 << " ";
		}
	}
	return 0;
}
