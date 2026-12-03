#include <bits/stdc++.h>
using namespace std;
const int maxn = 5e5 + 5;
int a[maxn], x[maxn];
long long sum[maxn];
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			sum[i] = sum[i - 1] + a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		while (q--) {
			int y;
			long long b, rj;
			cin >> b >> y >> rj;
			int l = lower_bound(x + 1, x + n + 1, y) - x;
			int r = l, dir = 1;
			int ll, lr;
			if (l > n || l < 1) {
				cout << b << " ";
				continue;
			}
			rj -= x[r] - y;
			if (rj < 0) {
				cout << b << " ";
				continue;
			}
			if (b >= a[r]) {
				r++;
				if (r > n) rj = 0;
			} else {
				ll = l, lr = r;
				r--;
				l--;
				dir = -1;
			}
			while (rj > 0) {
				if (dir == 1) {
					rj -= x[r] - x[r - 1];
					if (rj < 0) continue;
					if (b + sum[r - 1] - sum[l - 1] >= a[r]) {
						r++;
						if (r > n) rj = 0;
					} else {
						if (ll == l && lr == r) rj = 0;
						if (rj >= x[r] - x[l]) {
							rj -= x[r] - x[l];
							ll = l, lr = r;
							r--;
							l--;
							dir = -1;
						} else {
							rj = 0;
						}
					}
				} else {
					rj -= x[l + 1] - x[l];
					if (rj < 0) continue;
					if (b + sum[r] - sum[l] >= a[l]) {
						l--;
						if (l < 1) rj = 0;
					} else {
						if (rj >= x[r] - x[l]) {
							rj -= x[r] - x[l];
							l++;
							r++;
							dir = 1;
						} else {
							rj = 0;
						}
					}
				}
			}
			if (dir == 1) {
				cout << b + sum[r - 1] - sum[l - 1] << " ";
			}
			else {
				cout << b + sum[r] - sum[l] << " ";
			}
		}
		cout << endl;
	}
	return 0;
}
