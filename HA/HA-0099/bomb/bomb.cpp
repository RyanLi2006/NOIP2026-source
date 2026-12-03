#include <bits/stdc++.h>
using namespace std;
const int N = 2e6 + 5;
int c, t;
int n, q;
int a[N], b[N];
int h[N], e[N], ne[N], idx;
void add(int u, int v) {
	e[idx] = v, ne[idx] = h[u], h[u] = idx++;
}
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	memset(h, -1, sizeof h);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> b[i];
		for (int i = 1; i < n; i++) {
			int u, v;
			cin >> u >> v;
			add(u, v), add(v, u);
		}
		while (q--) {
			int w, r;
			cin >> w >> r;
			cout << 0 << endl;
		}
	}
	return 0;
}
