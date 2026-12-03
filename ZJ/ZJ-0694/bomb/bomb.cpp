#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n, q, a[201000], b[201000];
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	ll c, t;
	cin >> c >> t;
	while (t --) {
		cin >> n >> q;
		for (int i = 1; i <= n; i ++) cin >> a[i];
		for (int i = 1; i <= n; i ++) cin >> b[i];
		sort(b + 1, b + n + 1);
		for (int i = 1, u, v; i < n; i ++) cin >> u >> v;
		for (int i = 1, w, j; i <= q; i ++) {
			cin >> w >> j;
			ll val = w / 5 + j * 2;
			if (val <= n) cout << b[n - val + 1] << ' ';
			else cout << b[n / 2 + 1] << ' ';
		}
		cout << '\n';
	}
	return 0;
}