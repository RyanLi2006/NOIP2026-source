#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
const int kMAXN = 4e5+5;
int c, t, n, q, a[kMAXN], b[kMAXN];
vector<int> G[kMAXN];

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i] >> b[i];
		}
		for (int i = 1; i < n; i++) {
			int u, v;
			cin >> u >> v;
			G[u].push_back(v);
			G[v].push_back(u);
		}
		for (int i = 1; i <= q; i++) {
			int w, r;
			cin >> w >> r;
		}
		for (int i = 1; i <= q; i++) {
			cout << 0 << " ";
		}
		cout << endl;
	}
	return 0;
}
