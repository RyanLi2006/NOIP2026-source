#include <iostream>
#include <algorithm>
using namespace std;
typedef long long ll;
ll c, t, n, q, b, y, r, a[600010], oa[600010], x[600010];
ll find1(ll y) {
	ll l = 1, r = n + 1;
	while (l <= r) {
		ll mid = (l + r) >> 1;
		if (x[mid] > y) r = mid - 1;
		else l = mid + 1;
	}
	return l;
}
ll find0(ll y) {
	ll l = 1, r = n + 1;
	while (l <= r) {
		ll mid = (l + r) >> 1;
		if (x[mid] < y) l = mid + 1;
		else r = mid - 1;
	}
	return r;
}
void solve() {
	cin >> n >> q;
	for (ll i = 1; i <= n; i++) {
		cin >> a[i];
		oa[i] = a[i];
	}
	for (ll i = 1; i <= n; i++) cin >> x[i];
	x[0] = -1e18, x[n + 1] = 1e18;
	while (q--) {
		for (ll i = 1; i <= n; i++) a[i] = oa[i];
		cin >> b >> y >> r;
		bool d = 1, vis1 = 0, vis0 = 0;
		while (r >= 0) {
			if (vis1 && vis0) {
				break;
			}
			if (d) {
				ll p = find1(y), nx = x[p], na = a[p];
				if (nx > x[n] || nx - y > r) {
					break;
				}
				if (b >= na) {
					b += na;
					a[p] = 0;
					if (na) vis0 = 0;
				}
				else {
					d = !d;
					vis1 = 1;
				}
				r -= nx - y;
				y = nx;
			}
			else {
				ll p = find0(y), nx = x[p], na = a[p];
				if (nx < x[1] || y - nx > r) {
					break;
				}
				if (b >= na) {
					b += na;
					a[p] = 0;
					if (na) vis1 = 0;
				}
				else {
					d = !d;
					vis0 = 1;
				}
				r -= y - nx;
				y = nx;
			}
		}
		cout << b;
		if (q) cout << ' ';
	}
	cout << '\n';
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) solve();
	return 0;
}

