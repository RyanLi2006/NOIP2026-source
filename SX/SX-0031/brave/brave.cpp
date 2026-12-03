#include <bits/stdc++.h>
using namespace std;
const int N = 6e5+5;
long long c, T, n, q, a[N], x[N], f;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		while (q--) {
			long long b, y, R;
			cin >> b >> y >> R;
			long long id = lower_bound(x + 1, x + n + 1, y) - x;
			long long pos = id - 1;
			f = 1;
			while (1) {
				if (id > n || id <= 0)
					break;
				if (b >= a[id]) {
					b += a[id];
					if (R < abs(x[id] - y)) {
						b -= a[id];
						break;
					}
					R -= abs(x[id] - y);
					y = x[id];
					id += f;
					if (id > n || id <= 0)
						break;
				} else {
					f *= -1;
					if (id > n || id <= 0)
						break;
					if (R < abs(x[id] - y))
						break;
					R -= abs(x[id] - y);
					y = x[id];
					swap(pos, id);
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}