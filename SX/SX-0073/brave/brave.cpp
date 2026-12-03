/*
	为有牺牲多壮志，
	敢教日月换新天。
	喜看稻菽千重浪，
	遍地英雄下夕烟。
*/

#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+5;
typedef long long ll;
unordered_map<ll, ll> vis, cpy;
ll a[N], pos[N];
ll b, y, r;

void work() {
	ll dire = 1;
	vis = cpy;

	while (r >= 0) {
		if (vis.count(y) && vis[y]) {
			if (b >= vis[y]) {
				b += vis[y];
				vis[y] = 0;
			} else {
				dire = -dire;
			}
		}
		ll nxt = y + dire;
		r -= (ll)fabs(pos[nxt] - pos[y]);
		y = nxt;
	}
	cout << b << "\n";
//	cerr << b << "\n";
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int c, t, n, q;
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> pos[i];
			vis[pos[i]] = a[i];
		}

		while (q--) {
			cin >> b >> y >> r;
			work();
		}
	}

	return 0;
}
