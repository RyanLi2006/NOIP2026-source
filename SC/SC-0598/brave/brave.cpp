#include <bits/stdc++.h>
#define ll long long
#define max(a, b) (a > b ? a : b)
using namespace std;

int c, t, n, q;
int a[500005], x[500005], x_[500005];
ll b, y, r;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		for (int i = 1; i <= n; ++i) {
		    cin >> x[i];
		    x_[n - i + 1] = x[i];
		}ll r_ = -1, q_ = q;
		map <ll, int> r__;
		while (q--) {
			cin >> b >> y >> r;
			if (y > x[n]) {
				cout << b << ' ';
				continue;
			}
			if (15 <= c && c <= 17) {
				if (r < x[1] - y) {
					cout << b << ' ';
				} else {
					if (a[1] <= b) {
						cout << b + a[1] << ' ';
					} else cout << b << ' ';
				} continue;
			}
			int idx = lower_bound(x + 1, x + n + 1, y) - x, eff = 1;
			if (x[idx] - y > r) {
				cout << b << ' ';
				continue;
			}
			else{
				if (18 <= c && c <= 19) {
					r_ = max(r_, r);
					r__[r] = 1;
				} else {
					while (r >= 0) {
						if ((idx > n && eff > 0) || (y < x[1] && eff < 0) || eff * (x[idx] - y) > r) break;
						r -= eff * (x[idx] - y);
						if (r < 0) break;
						if (a[idx] <= b) {
							b += a[idx];
							a[idx] = 0;
							--r;
						} else {
							eff *= -1;
							--r;
						}
						if (eff > 0){
							++y;
							idx = lower_bound(x+1, x+n+1, y) - x;
						} else {
							--y;
							idx = lower_bound(x_+1, x_+n+1, y) - x_;
							idx = n - idx + 1;
						}
					}cout << b << ' ';
				}
			}
		} if (18 <= c && c <= 19) {
			r = r_;
			while (r >= 0) {
				if ((idx > n && eff > 0) || (y < x[1] && eff < 0) || eff * (x[idx] - y) > r) break;
				if (r__[r] == 1) cout << b << ' ';
					r -= eff * (x[idx] - y);
					if (r < 0) break;
					if (a[idx] <= b) {
						b += a[idx];
							a[idx] = 0;
							--r;
						} else {
							eff *= -1;
							--r;
						}
						if (eff > 0){
							++y;
							idx = lower_bound(x+1, x+n+1, y) - x;
						} else {
							--y;
							idx = lower_bound(x_+1, x_+n+1, y) - x_;
							idx = n - idx + 1;
						}
					}
		}cout << '\n';
	}
	return 0;
}