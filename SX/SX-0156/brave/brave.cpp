#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll N = 5e5+10;
ll c, t, n, q, a[N], x[N], b, y, r, to;

ll ef(ll xx) {
	ll left = 1, right = n;
	while (left <= right) {
		ll mid = (right + left) / 2;
		if (x[mid] > xx)
			right = mid - 1;
		else
			left = mid + 1;
	}
	return left;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (ll i = 1; i <= n; i++)
			cin >> a[i];
		for (ll i = 1; i <= n; i++)
			cin >> x[i];
		x[0] = -1e18, x[n + 1] = 1e18;
		while (q--) {
			to = 1;
			cin >> b >> y >> r;
			ll pos = ef(y);
			if (pos > n) {
				cout << b << " ";
				continue;
			}
			r -= (x[pos] - y);
			if (r < 0) {
				cout << b << " ";
				continue;
			}
			if (a[pos] > b)
				to = 0;
			else
				b += a[pos];
			a[pos] = 0;
			ll o = 1;
			while (r) {
				if (to == 1) {
					r -= (x[pos + 1] - x[pos]);
					if (r < 0) {
						cout << b << " ";
						o = 0;
						break;
					}
					pos++;
					if (a[pos] > b)
						to = 0;
					else
						b += a[pos];
					a[pos] = 0;
				} else {
					r -= (x[pos] - x[pos - 1]);
					if (r < 0) {
						cout << b << " ";
						o = 0;
						break;
					}
					pos--;
					if (a[pos] > b)
						to = 1;
					else
						b += a[pos];
					a[pos] = 0;
				}
			}
			if (o)
				cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}
