#include <bits/stdc++.h>
#define int long long
#define rep(i, l, r) for (int i = (l); i <= (r); ++ i)
#define per(i, l, r) for (int i = (l); i >= (r); -- i)
using namespace std;
constexpr int N = 2e5 + 10;
int C, T, n, q, a[N], b[N];
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> C >> T;
	while (T --) {
		cin >> n >> q;
		int ans = LONG_LONG_MAX;
		rep(i, 1, n) {
			cin >> a[i] >> b[i];
			ans = min({ans, a[i], b[i]});
		}
		rep(i, 1, n - 1) {
			int u, v;
			cin >> u >> v;
		}
		while (q --) {
			int w, r;
			cin >> w >> r;
			cout << ans << ' ';
		}
		cout << '\n';
	}
	return 0;
}
