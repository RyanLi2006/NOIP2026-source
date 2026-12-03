#include <bits/stdc++.h>
using namespace std;
long long a[500005], x[500005];
bool vis[500005];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		while (q--) {
			long long b, y;
			long long r;
			cin >> b >> y >> r;
			memset(vis, 0, sizeof(vis));
			bool p = 1;
			while (r >= 0) {
				if (p == 1) {
					int l = lower_bound(x + 1, x + n + 1, y) - x;
					while (vis[l] == 1 && l <= n) {
						l++;
					}
					if (l > n)
						break;
					r -= x[l] - y;
					if (r < 0)
						break;
					y = x[l];
					if (b >= a[l]) {
						b += a[l];
						vis[l] = 1;
					} else
						p = 0;
				}
				if (p == 0) {
					int l = lower_bound(x + 1, x + n + 1, y) - x - 1;
					while (vis[l] == 1 && l >= 1) {
						l--;
					}
					if (l < 1)
						break;
					r -= x[l] - y;
					if (r < 0)
						break;
					y = x[l];
					if (b >= a[l]) {
						b += a[l];
						vis[l] = 1;
					} else
						p = 1;
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
