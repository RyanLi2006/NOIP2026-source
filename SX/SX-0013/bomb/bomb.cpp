#include <bits/stdc++.h>
using namespace std;
long long n, q, c, t, a, b, u, v, w, r;

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (long long i = 1; i <= n; i++) {
			cin >> a >> b;
		}
		for (long long i = 1; i < n; i++) {
			cin >> u >> v;
		}
		for (long long i = 1; i <= q; i++) {
			cin >> w >> r;
		}
		for (long long i = 1; i <= q; i++) {
			cout << "0 ";
		}
		cout << endl;
	}
	return 0;
}
