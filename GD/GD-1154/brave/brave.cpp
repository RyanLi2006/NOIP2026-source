#include <bits/stdc++.h>
#define int long long
#define N 200005
#define mid ((L + R) >> 1)
#define rep(x, y, z) for (int x = y; x <= z; x++)
#define rrep(x, y, z) for (int x = y; x >= z; x--)
using namespace std;
int c, T, n, q, a[N], pos[N], s[N], val[N];
signed main() {
	ios::sync_with_stdio(0), cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	if (c < 15 || c > 17) {
		while (T--) {
			cin >> n >> q;
			rep (i, 1, n) cin >> a[i];
			rep (i, 1, n) cin >> pos[i];
			while (q--) {
				int x, p, t;
				cin >> x >> p >> t;
				int k = lower_bound(pos + 1, pos + 1 + n, p) - pos;
				t -= pos[k] - p;
				int l = k - 1, r = k, way = 1;
				int flg = 0;
				while (t >= 0) {
					if (way) {
						if (r > n) break;
						if (x >= a[r]) {
							flg = 0;
							x += a[r];
							t -= pos[r + 1] - pos[r];
							r++;
						} else {
							if (flg) break;
							flg = 1;
							t -= pos[r] - pos[l];
							way = 0;
						}
					} else {
						if (l < 1) break;
						if (x >= a[l]) {
							flg = 0;
							x += a[l];
							t -= pos[l] - pos[l - 1];
							l--;
						} else {
							if (flg) break;
							flg = 1;
							t -= pos[r] - pos[l];
							way = 1;
						}
					}
				}
				cout << x << ' ';
			}
			cout << '\n';
		}
	} else  {
		while (T--) {
			cin >> n >> q;
			rep (i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i];
			rep (i, 1, n) cin >> pos[i], val[i] = max(val[i - 1], a[i] - s[i - 1]);
			while (q--) {
				int x, p, t;
				cin >> x >> p >> t;
				int k1 = upper_bound(pos + 1, pos + 1 + n, t + p) - pos;
				int k2 = upper_bound(val + 1, val + 1 + n, x) - val;
				x += s[min(k1, k2) - 1];
				cout << x << ' ';
			}
			cout << '\n';
		}
	}
	return 0;
}
/*
15 1
3 1
1 2 3
1 2 3
1 0 4

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
