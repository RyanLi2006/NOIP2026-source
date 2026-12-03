#include <bits/stdc++.h>
using namespace std;
long long c, flag, t, ans, n, q, a[500010], x[1000020], b, y, r;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i)
			cin >> a[i];
		for (int i = 1; i <= n; ++i)
			cin >> x[i];
		for (int i = 1; i <= q; ++i) {
			cin >> b >> y >> r;
			//for (int j = y; j <= x[n]; ) {
			if (y <= x[1]) {
				for (int g = 1; g <= n; ++g) {
					for (int j = y + 1; j <= x[n]; ++j) {

						if (r > 0) {
							if (b >= a[g] && j == x[g]) {
								b += a[g];
								r--;
								//cout << b << '\n';
							}
						}
					}
				}

				cout << b << ' ';
				continue;
			}

			//int j = y;
			for (int g = 1; g <= n; ++g) {
				long long	j = y;
				if (flag % 2 == 0)
					++j;
				if (flag % 2 == 1)
					--j;
				if (r > 0) {
					if (b >= a[g] && j == x[g]) {
						b += a[g];
						r--;
						//cout << b << '\n';
					}
				}

			}
			//}
			cout << b << ' ';

		}
		cout << '\n';
	}
	return 0;
}


