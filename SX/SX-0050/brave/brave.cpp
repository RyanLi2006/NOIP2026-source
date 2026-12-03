#include <bits/stdc++.h>
using namespace std;
int c, t;
long long n, q; //n,q=500000,N,Q=600000
long long a[500010], x[500010], b, y, r;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 0; i < n; i++)
			cin >> a[i];
		for (int i = 0; i < n; i++)
			cin >> x[i];
		while (q--) {
			cin >> b >> y >> r;
			int o = 1;
			while (r--) {
				y += o;
				if (o == 1) {
					for (int i = 0; i < n; i++) {
						if (x[i] >= y) {
							if (a[i] <= b) {
								b += a[i];
								r -= x[i] - y;
								y = x[i];
								break;
							} else {
								o = -1;
								r -= (x[i] - y) * 2;
								break;
							}
						}
					}
				} else {
					for (int i = 0; i < n; i++) {
						if (x[i] <= y) {
							if (a[i] <= b) {
								b += a[i];
								break;
							} else {
								o = 1;
								break;
							}
						}
					}
				}
			}
		}
		cout << b << endl;
	}
	return 0;
}
