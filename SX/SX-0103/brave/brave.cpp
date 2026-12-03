#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	long long a[100005] = {}, x[10005] = {};
	long long n, q, b, y, r;
	bool fx = 1;
	int s = 0;
	for (int i = 1; i <= t; i++) {
		cin >> n >> q;
		for (int j = 1; j <= n; j++) {
			cin >> a[j];
		}
		for (int j = 1; j <= n; j++) {
			cin >> x[j];
		}
		for (int j = 1; j <= q; j++) {
			cin >> b >> y >> r;
			fx = 1;
			s = 0;
			while (r > 0) {
				if (fx = 1) {
					y++;
					r--;
				} else {
					y--;
					r--;
				}
				for (int k = 1; k <= n; k++) {
					if (y >= x[k])
						s++;
					if (x[k] == y) {
						if (b >= a[s]) {
							b += a[s];
							a[s] = 0;
							//cout << b << ' ';
						} else {
							if (fx == 1) {
								fx = 0;
								y--;
								r--;
							}

							else {
								fx = 1;
							}

						}
					}

				}

			}
			//cout << '\n';
			cout << b << ' ';
		}
		cout << '\n';
		//cout << "000000" << '\n';
	}
	return 0;
}
