#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, n, q, a[500005], x[500005], b, y, r;
bool f[500005];
int p[500005];

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		while (q--) {
			cin >> b >> y >> r;
			memset(f, 0, sizeof(f));
			int d = 0, next = 1;
			for (int i = 2; i <= n; i++)
				if (x[i - 1] < y && x[i] > y) {
					next = i;
					break;
				}
			if (y < x[1])
				next = 1;
			else if (y > x[n]) {
				cout << b << " ";
				continue;
			}
			int _t = x[next] - y;
			while (r >= _t) {
				r -= _t;
				if (b >= a[next] && !f[next]) {
					b += a[next];
					f[next] = true;
				} else if (b < a[next] && !f[next]) {
					if (d == 0)
						d = 1;
					else
						d = 0;
				}
				y = x[next];
				bool flag = 0;
				if (d == 0) {
					for (int i = next + 1; i <= n; i++) {
						if (!f[i]) {
							next = i;
							flag = 1;
							break;

						}
					}
					if (flag == 0)
						break;
				} else {
					for (int i = next - 1; i >= 1; i--) {
						if (!f[i]) {
							next = i;
							flag = 1;
							break;
						}
					}
					if (flag == 0)
						break;
				}
				_t = abs(x[next] - y);
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}