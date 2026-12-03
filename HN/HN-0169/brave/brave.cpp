#include <iostream>

using namespace std;
using ll = long long;

const int N = 6e5 + 3;

int c, T;
ll n, q, a[N], x[N];

ll ln(ll x0) {
	if (x0 <= x[1]) return 0;
	ll l = 1, r = n, mid;
	while (l < r - 1) {
		mid = (l + r) >> 1;
		if (x[mid] >= x0) r = mid;
		else l = mid;
	}
	return l;
}
ll rn(ll x0) {
	if (x0 >= x[n]) return n + 1;
	ll l = 1, r = n, mid;
	while (l < r) {
		mid = ((l + r) >> 1);
		if (x[mid] <= x0) l = mid + 1;
		else r = mid;
	}
	return l;
}

void Multi() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];

	for (int i = 1; i <= q; i++) {
		ll b, y, r;
		cin >> b >> y >> r;
		ll c = 0;
		ll dir = 1, lastTi = -1, llastTi = -1;
		ll ti_nr = rn(y), ti_nl = ti_nr - 1;
		for (int cnt = 0; c < r; cnt++) {
			int ti = (dir > 0 ? ti_nr : ti_nl);
			if (ti == llastTi || ti < 1 || ti > n) {
				break;
			}
			ll tx = x[ti];
			if (c + abs(tx - y) > r) {
				break;
			}
			c += abs(tx - y), y = tx;
			if (a[ti] > b) {
				dir = -dir;
			} else {
				b += a[ti];
				if (dir > 0) {
					ti_nr++;
				} else {
					ti_nl--;
				}
			}
			llastTi = lastTi;
			lastTi = ti;
		}
		cout << b << ' ';
	}
	cout << '\n';
}

void Clear() {

}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> T;
	while (T--) Clear(), Multi();
}