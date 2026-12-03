#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+10;
long long cc, tt, n, q, a[N], x[N], b, y, r, s[N], c[N], d[N], rea, hi;

int C() {
	int l, ri, mid;
	l = 1;
	ri = n;
	rea = 0;
	while (l <= ri) {
		mid = (l + ri) / 2;
		if (x[mid] - y <= r) {

			rea = mid;
			l = mid + 1;
		} else
			ri = mid - 1;
	}
	l = 1;
	ri = n;
	hi = 0;
	while (l <= ri) {
		mid = (l + ri) / 2;
		if (d[mid] - b <= 0) {

			hi = mid;
			l = mid + 1;
		} else
			ri = mid - 1;
	}
	cout  << b + s[min(rea, hi)] << " ";
	return 0;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> cc >> tt;
	while (tt--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			s[i] = s[i - 1] + a[i];
			c[i] = a[i];
		}

		for (int i = 1; i <= n; i++)
			cin >> x[i];
		if (cc == 15 || cc == 16 || cc == 17) {
			for (int i = 1; i <= n; i++) {
				c[i] -= s[i - 1];
				d[i] = max(d[i - 1], a[i]);
			}
		}
		while (q--) {
			cin >> b >> y >> r;
			if (cc == 15 || cc == 16 || cc == 17) {
				C();
			}
		}
		cout << endl;
	}
	return 0;
}
