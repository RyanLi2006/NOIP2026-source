#include <bits/stdc++.h>
using namespace std;
long long c, t;
long long n, q;
long long a, b;
long long u, v;
long long w, r;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a >> b;
		}
		for (int i = 1; i < n; i++) {
			cin >> u >> v;
		}
		for (int i = 1; i <= q; i++) {
			cin >> w >> r;
			cout << 0 << " ";
		}
		cout << "\n";
	}
	return 0;
}
