#include <bits/stdc++.h>
using namespace std;
long long n, c, t, q, a[1000000], x[1000000], f, e;
long long b[1000000], y[1000000], r[1000000], z, j;

void zd(int l) {
	if (b[j] >= l) {
		b[j] = b[j] + l;
		e = 0;
	}
	if (b[j] < l) {
		if (f == 0)
			f = 1;
		if (f == 1)
			f = 0;
		e++;
	}
}

void wz(int w) {
	for (int i = 1; i <= n; i++) {
		if (w == x[i])
			zd(a[i]);
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {

		j = 0;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		while (q--) {
			f = 1;
			j++;
			cin >> b[j] >> y[j] >> r[j];
			for (int i = 1; i <= r[j]; i++) {
				if (f == 1)
					y[j]++;
				if (f == 0)
					y[j]--;
				wz(y[j]);
				if (y[i] < x[1] && f == 0)
					break;
				if (y[i] > x[n] && f == 1)
					break;
				if (e == 2)
					break;
			}
			cout << b[j] << " ";
		}
		cout << endl;
	}
}
