#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6+7;
int s, t, n, q, b, y, r;

struct xxx {
	int w, x;
} a[N];

struct code {
	int w, x;
} c[N];

inline bool cmp(xxx x, xxx u) {
	return x.x < u.x;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> s >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i].w;
		for (int i = 1; i <= n; i++)
			cin >> a[i].x;
		sort(a + 1, a + n + 1, cmp);
		for (int i = 1; i <= n; i++) {
			c[i].w = a[i].w;
			c[i].x = a[i].x;
		}
		while (q--) {
			cin >> b >> y >> r;
			int k = 1;
			int l = 1;
			int cnt = 1;

			if (y < c[1].x) {
				r -= abs(c[1].x - y);
				y = c[1].x;
			} else {
				while (c[k].x < y)
					k++;
				r -= abs(c[k].x - y);
				y = c[k].x;
			}
			while (r >= 0 ) {
				if (b >= c[k].w) {
					b += c[k].w;
					c[k].w = 0;
					k += l;
					cnt++;
				} else {
					l = -l;
					k += l;
				}
				r -= abs(c[k].x - y);
				y = c[k].x;
				if (l > 0) {
					if (y + r > c[n].x || (b < c[k].w && b < c[k - cnt].w))
						break;
				} else if (l < 0) {
					if (r - y < c[1].x || (b < c[k].w && b < c[k + cnt].w))
						break;
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
