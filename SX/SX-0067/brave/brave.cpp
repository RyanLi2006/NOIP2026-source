#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+5;
int c, t, x[N], n, q;
long long a[N];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		while (q--) {
			int y;
			long long b, r;
			bool p = true, st[n + 2];
			memset(st, 0, sizeof(st));
			cin >> b >> y >> r;
			if (y < x[1]) {
				for (int i = 1; i <= n; i++) {
					if (r < x[i] - y)
						break;
					r -= x[i] - y;
					if (b < a[i]) {
						break;
					}
					b += a[i];
					y = x[i];
				}
				cout << b << ' ';
				continue;
			}
			int s;
			s = upper_bound(x + 1, x + n + 1, y) - x;
//			cout << s << ' ';
			if (s == n + 1) {
				cout << b << ' ';
				continue;
			}
			while (true) {
//				cout << s << ' ' << b << ' ' << y << ' ' << r << "  //  \n";
				if (r < abs(x[s] - y))
					break;
				r -= abs(x[s] - y);
				y = x[s];
				if (b < a[s]) {
					p = !p;
				} else {
					b += a[s];
					st[s] = true;
				}
				if (p and s <= n) {
					while (st[++s])
						if (s == n + 1)
							break;
				}
				if (!p and s >= 1) {
					while (st[--s])
						if (s == 0)
							break;
				}
				if (s == 0 or s == n + 1)
					break;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
