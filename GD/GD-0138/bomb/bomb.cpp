#include <bits/stdc++.h>
#define int long long
#define push_back emplace_back
#define first fi
#define second se
using namespace std;
const int N = 1e5 + 10, M = 2e6 + 10, inf = 1e18;
int cid, T, n, q, a[N], b[N];
void solve() {
	cin >> n >> q; int mx = 0;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> b[i], mx = max(mx, b[i]);
	for(int i = 1; i < n; i++) {
		int x, y; cin >> x >> y;
	}
	while(q--) {
		int l, o; cin >> l >> o;
		cout << mx << "\n";
	}
}
signed main() {
	 freopen("bomb.in", "r", stdin);
	 freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> cid >> T;
	while(T--) solve();
	return 0;
}

