#include <bits/stdc++.h>
using namespace std;
const int N = 2e5+5;
int n, q;
int a[N], b[N], w[N], r[N];

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i] >> b[i];
		}
		for (int i = 1; i < n; i++) {
			int u, v;
			cin >> u >> v;
			add(u, v);
			add(v, u);
		}
		for (int i = 1; i <= q; i++) {
			cin >> w[i] >> r[i];
		}
		cout << rand() << ' ';
	}
	return 0;
}
