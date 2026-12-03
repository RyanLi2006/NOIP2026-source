#include<bits/stdc++.h>
#define int long long
#define inf 1e18
#define pb emplace_back
using namespace std;
int cid, T = 1;
inline void solve() {
	int n, q;
	cin >> n >> q;
	vector<int>a(n + 1), x(n + 1);
	map<int, int>idx;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i], idx[x[i]] = i;
	for (int i = 1; i <= q; i++) {
		int b, y, r, cnt = 0, turn = 1;
		cin >> b >> y >> r;
		vector<int>vis(n + 1);
		while (cnt <= r) {
			y += turn;
			cnt++;
			if (cnt > r) break;
			int pl = 0;
			if (idx[y] != 0) {
				pl = idx[y];
				if (b >= a[pl] && a[pl] != 0 && !vis[pl]) {
					vis[pl] = 1;
					b += a[pl];
				}
				if (b < a[pl] && a[pl] != 0 && !vis[pl]) {
					vis[pl] = 1;
					if (turn == -1) turn = 1;
					else turn = -1;
				}
			} else continue;
		}
		cout << b << " ";
	}
	cout << "\n";
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> cid >> T;
	while (T--) solve();
	return 0;
}