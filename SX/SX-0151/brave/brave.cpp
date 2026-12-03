#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n, q;
int a[500005], x[500005];
ll sa[500005];
int bk[500005], frt[500005];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int _ = 1, __;
	cin >> __;
	cin >> _;
	while (_--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			sa[i] = sa[i - 1] + a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];

		bk[n] = n;
		for (int i = n - 1; i >= 1; i--) {
			bk[i] = i;
			while (bk[i] < n && a[i] + sa[bk[i]] - sa[i - 1] >= a[bk[i] + 1])
				bk[i] = bk[bk[i] + 1];
		}
		frt[1] = 1;
		for (int i = 2; i <= n; i++) {
			frt[i] = i;
			while (frt[i] > 1 && a[i] + sa[i] - sa[frt[i] - 1] >= a[frt[i] - 1])
				frt[i] = frt[frt[i] - 1];
		}


		while (q--) {
			int y, l, rr;
			ll b, r;
			cin >> b >> y >> r;
			int id = lower_bound(x, x + n + 1, y) - x;
			if (id == 0)
				++id;
			if (r < x[id] - y) {
				cout << b << " ";
				continue;
			}
			r -= x[id] - y;
			l = id - 1;
			rr = id;
			if (rr > n) {
				cout << b << " ";
				continue;
			}
			if (r == 0 && b >= a[rr]) {
				cout << b + a[rr] << " ";
				continue;
			}
			while (r > 0) {
				bool beatt = 0;
				while (rr <= n && b >= a[rr]) {
					if (r < x[bk[rr]] - x[rr - 1]) {
						int untill = upper_bound(x, x + n + 1, x[rr] + r) - x - 1;
						b += sa[untill] - sa[rr - 1];
						r = -1;
						break;
					}
					r -= x[bk[rr] + 1] - x[rr];
					b += sa[bk[rr]] - sa[rr - 1];
					rr = bk[rr] + 1;
					beatt = 1;
				}
				if (rr > n)
					break;
				if (r < 0)
					break;
				if (r < x[rr] - x[l])
					break;
				r -= x[rr] - x[l];

				while (l >= 1 && b >= a[l]) {
					if (r < x[l] - x[frt[l]]) {
						int untill = lower_bound(x, x + n + 1, x[l] - r) - x;
						b += sa[l] - sa[untill - 1];
						r = -1;
						break;
					}
					r -= x[l] - x[frt[l]];
					b += sa[l] - sa[frt[l] - 1];
					l = frt[l] - 1;
					beatt = 1;
				}
				if (l < 1)
					break;
				if (r < x[rr] - x[l])
					break;
				if (!beatt)
					break;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
}/*

*/
