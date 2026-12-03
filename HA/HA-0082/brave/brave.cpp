#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 500010;
int c, t, n, q, a[N], x[N], b, y, r;
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		for (int qq = 1; qq <= q; qq++) {
			cin >> b >> y >> r;
			if (y > x[n]) {
				if (qq == q) cout << b << "\n";
				else cout << b << " ";
				continue;
			}
			int ll = 1, rr = n + 1;
			while (ll < rr) {
				int mid = (ll + rr) / 2;
				if (x[mid] > y) rr = mid;
				else ll = mid + 1;
			}
			ll--;
			int d = 1;
			while (1) {
				if (ll == 0 && d == -1) break;
				if (rr == n + 1 && d == 1) break;
				if (ll != 0 && b < a[ll] && rr != n + 1 && b < a[rr]) break;
				if (d == 1) {
					if (x[rr] - y > r) break;
					r -= (x[rr] - y);
					y = x[rr];
					if (b >= a[rr]) {
						b += a[rr];
						rr++;
					} else d = -1;
					if (r == 0) break;
				} else {
					if (y - x[ll] > r) break;
					r -= (y - x[ll]);
					y = x[ll];
					if (b >= a[ll]) {
						b += a[ll];
						ll--;
					} else d = 1;
					if (r == 0) break;
				}
			}
			if (qq == q) cout << b << "\n";
			else cout << b << " ";
		}
	}
	return 0;
}
