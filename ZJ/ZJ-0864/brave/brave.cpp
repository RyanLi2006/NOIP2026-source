#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5+5;
int n, q, a[N], x[N], b, y, r;
int st;
void solve();
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios:: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t; cin >> c >> t;
	while (t--) solve();
	return 0;
}
void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	while (q--) {
		cin >> b >> y >> r;
		st = lower_bound(x + 1, x + n + 1, y) - x;
		bool dir = 1; // 1为正方向，0为负方向 
		int lt = st, rt = st - 1;
		int cnt = 0;
		while (r) {
			if (dir) {
				rt++;
				if (rt > n) break;
				r -= x[rt] - y;
				y = x[rt];
				if (r < 0) break;
				if (b >= a[rt]) {
					b += a[rt];
					cnt = 0;
				} else {
					dir = 0;
					rt--;
					cnt++;
					if (cnt == 2) break;
				}
			} else {
				lt--;
				if (lt < 1) break;
				r -= y - x[lt];
				y = x[lt];
				if (r < 0) break;
				if (b >= a[lt]) {
					b += a[lt];
					cnt = 0;
				} else {
					dir = 1;
					lt++;
					cnt++;
					if (cnt == 2) break;
				}
			}
		}
		cout << b;
		if (q) cout << ' ';
	}
	cout << '\n';
}
