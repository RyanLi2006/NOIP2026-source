#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, t;

void solve() {
	int n, q;
	cin >> n >> q;
	vector <int> a(n + 1, 0), x(n + 2, -1e15), sa(n + 2, 0);
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		sa[i] = sa[i - 1] + a[i];
	}
	sa[n + 1] = sa[n];
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
	}
	x[n + 1] = 1e15;
	if (c <= 12 || (15 <= c && c <= 17)) {
		while (q--) {
			int b, y, rr, face = 1, l, r;
			cin >> b >> y >> rr;
			int _ = lower_bound(x.begin(), x.end(), y) - x.begin();
			rr -= x[_] - y;
			y = x[_];
			l = r = _;
			r--;
			while (rr > 0) {
				// cout << l << ' ' << r << ' ' << b << ' ' << y << ' ' << rr << "-----" << '\n';
				if (face) {
					while (r < n && a[r + 1] <= b && rr >= x[r + 1] - y) r++, rr -= x[r] - y, y = x[r], b += a[r];
					if (r == n || rr < x[r] - y) {
						break;
					}
					face = 0;
				} else {
					while (l > 1 && a[l - 1] <= b && rr >= y - x[l - 1]) l--, rr -= y - x[l], y = x[l], b += a[l];
					if (l == 1 || rr < y - x[l]) {
						break;
					}
					face = 1;
				}
				if (a[r + 1] > b && a[l - 1] > b) break;
			}
			cout << b << ' ';
		}
	}
	cout << '\n';
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--) {
		solve();
	}
	return 0;
}