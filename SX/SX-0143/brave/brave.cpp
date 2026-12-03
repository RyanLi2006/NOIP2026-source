#include <bits/stdc++.h>
using namespace std;
int c;
long long n, t, q, a[500005], x[500005], b, y, r;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;

	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];

		}
		while (q--) {
			cin >> b >> y >> r;
			for (int i = 1; i <= n; i++) {
				if ((x[i] - y) > 0) {
					r -= (x[i] - y);


					y = x[i];

					if (r >= 0) {
						if (b >= a[i]) {

							b += a[i];
							a[i] = 0;

						} else {
							r -= (y - x[i - 1]);
							y = x[i - 1];
							if (r >= 0) {
								if (b >= a[i]) {

									b += a[i];
									a[i] = 0;
								} else {
									break;
								}


							}

						}
					}


				}

			}
			cout << b << " ";

		}
		cout << endl;

	}
	return 0;
}