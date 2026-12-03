#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 500010;
const ll INF = 1e18;
ll a[N], x[N];
ll need[N], sum[N];
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll c, t;
	cin >> c >> t;
	while (t--) {
		ll n, q;
		cin >> n >> q;
		for (ll i = 1; i <= n; i++) {
			cin >> a[i];
			sum[i] = sum[i - 1] + a[i];
		}
		for (ll i = 1; i <= n; i++) {
			cin >> x[i];
		}
		if (15 <= c && c <= 17) {
			for (ll i = 1; i <= n; i++) {
				need[i] = max(need[i - 1], a[i] - sum[i - 1]);
			}
			while (q--) {
				ll b, y, r;
				cin >> b >> y >> r;
				ll idx1 = upper_bound(need + 1, need + n + 1, b) - need - 1;
				ll idx2 = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
				cout << b + sum[min(idx1, idx2)] << " ";
			}
			cout << "\n";
			continue;
		}
		x[0] = -INF;
		x[n + 1] = INF;
		while (q--) {
			ll b, y, r;
			cin >> b >> y >> r;
			ll r_idx = lower_bound(x + 1, x + n + 1, y) - x;
			ll l_idx = r_idx - 1;
			ll dir = 1;
			while (true) {
				if (a[l_idx] > b && a[r_idx] > b) break;
				if (dir == 0 && r < y - x[l_idx]) break;
				if (dir == 1 && r < x[r_idx] - y) break;
				if (dir == 0) {
					if (a[l_idx] <= b) {
						r -= y - x[l_idx];
						y = x[l_idx];
						b += a[l_idx];
						l_idx--;
					} else {
						r -= y - x[l_idx];
						y = x[l_idx];
						dir = 1;
					}
				} else if (dir == 1) {
					if (a[r_idx] <= b) {
						r -= x[r_idx] - y;
						y = x[r_idx];
						b += a[r_idx];
						r_idx++;
					} else {
						r -= x[r_idx] - y;
						y = x[r_idx];
						dir = 0;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
