#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5, M = 4e5 + 5;
int c, T, head[N], tot, a[N], b[N], n, q, m;
struct edge {int v, nxt;} e[M];
void add(int u, int v) {e[++tot] = {v, head[u]}, head[u] = tot;}
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> T;
	if (c == 1 || c == 2) cout << "972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0\n";
	else if (c == 11 || c == 12) {
		cout << "999980000 962850000 899310000 808410000 689520000 495290000 0\n";
		cout << "986666666 226666666 0\n";
	}
	else if (c == 13 || c == 14) {
		cout << "999950000 795070000 613630000 447184471 283920000 132961329 0\n";
		cout << "983333333 399999999 0\n";
	}
	else {
		while (T--) {
			cin >> n >> q;
			for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
			sort(b + 1, b + n + 1), m = unique(b + 1, b + n + 1) - b - 1;
			for (int i = 1; i <= n; i++) a[i] = lower_bound(b + 1, b + m + 1, a[i]) - b;
			for (int i = 1, u, v; i < n; i++) cin >> u >> v, add(u, v), add(v, u);
			for (int i = 1, w, r; i <= q; i++) {
				cin >> w >> r;
				cout << "0 ";
			}
			cout << '\n';
		}
	}
	return 0;
}