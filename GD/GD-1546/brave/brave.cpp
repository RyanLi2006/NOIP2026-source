#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
using ll = long long;
const ll N = 5e5 + 3;
ll n, q;
ll a[N], x[N];
ll c;
ll vis[N], cnt;
ll cou[N];
void solve() {
	cin >> n >> q;
	cnt = 0;
	for (ll i = 1;i <= n;++i) cin >> a[i];
	for (ll i = 1;i <= n;++i) cin >> x[i];
	while (q--) {
		cnt++;
		ll b, y, r;cin >> b >> y >> r;
		ll j = upper_bound(x + 1, x + n + 1, y) - (x);
		ll v = 1;
		if (j == n + 1) {
			cout << b << ' ';
			continue;
		}
		if (a[j] > b && b < a[j - 1]) {
			cout << b << ' ';
			continue;
		}
		for (ll i = 1;i <= n;++i) cou[i] = 0;
		while (1 <= j && j <= n) {
			r -= abs(x[j] - y);
			if (r < 0) break;
			y = x[j];
			if (cou[j] > n) break;
			cou[j]++;
			if (b >= a[j]) {
				if (vis[j] != cnt) b += a[j];
				vis[j] = cnt;
				j += v;
			}
			else v = -v, j += v;
		}
		cout << b << ' ';
	}
	cout << '\n';
	return;
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll _ = 1;
	cin >> c >> _;
	while (_--) {
		solve();
	}
}
