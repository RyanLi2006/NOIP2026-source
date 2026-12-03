#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned ll;

#define int ll

const int N = 5e5 + 5, LG = 20;
int c, _, n, q, a[N], sa[N];
int lg[N], mx1[LG][N], mx2[LG][N];
int x[N];

inline int jumpl(int l, int r, int b, int t) {
	++l;
	for (int i = lg[n]; i >= 0; --i)
		if (l - (1 << i) > 0 && x[r + 1] - x[l - (1 << i)] <= t && mx2[i][l - (1 << i)] <= b + sa[r])
			l -= (1 << i);
	return l - 1;
}

inline int jumpr(int l, int r, int b, int begin, int t) {
	for (int i = lg[n]; i >= 0; --i)
		if (r + (1 << i) <= n && x[r + (1 << i)] - begin <= t && mx1[i][r + 1] <= b - sa[l])
			r += (1 << i);
	return r + 1;
}

signed main() {
//	cerr << (sizeof(mx1) + sizeof (mx2)) / 1024 / 1024 << '\n';
//	freopen("brave6.in", "r", stdin);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> c >> _;
	for (int i = 2; i < N; ++i) lg[i] = lg[i >> 1] + 1;
	while (_--) {
		cin >> n >> q;
		// clear
		for (int i = 1; i <= n; ++i) cin >> a[i];
		for (int i = 1; i <= n; ++i) cin >> x[i];
		for (int i = 1; i <= n; ++i) {
			sa[i] = sa[i - 1] + a[i];
			mx1[0][i] = a[i] - sa[i - 1];
			mx2[0][i] = a[i] + sa[i];
//			cerr << i << ' ' << a[i] - sa[i - 1] << ' ' << a[i] + sa[i] << '\n';
		}
		for (int i = 1; i <= lg[n]; ++i)
			for (int j = 1; j + (1 << i) - 1 <= n; ++j) {
				mx1[i][j] = max(mx1[i - 1][j], mx1[i - 1][j + (1 << (i - 1))]);
				mx2[i][j] = max(mx2[i - 1][j], mx2[i - 1][j + (1 << (i - 1))]);
			}
//		bool flag = 0;
		for (int i = 1, b, y, t, l, r; i <= q; ++i) {
			cin >> b >> y >> t;
			int st = t;
			l = r = lower_bound(x + 1, x + n + 1, y) - x - 1;
//			cerr << l << ' ' << r << '\n';
			int begin = y;
			while (1) {
				int nr = jumpr(l, r, b, begin, t);
				t = t - (x[nr] - begin);
				if (t <= 0 || nr == n + 1 || (nr - 1 == r && begin == x[l])) {
					r = nr - 1;
					break;
				}
				r = nr - 1;
//				cerr << l << ' ' << r << '\n';
				int nl = jumpl(l, r, b, t);
				t = t - (x[r + 1] - x[nl]);
				if (t <= 0 || nl == 0 || nl == l) {
					l = nl;
					break;
				}
				l = nl;
				begin = x[l];
//				cerr << l << ' ' << r << '\n';
			}
//			cerr << l << ' ' << r << '\n';
			cout << b + sa[r] - sa[l] << " \n"[i == q];
		}
	}
	return 0;
}
/*
0 1
6 1
1 30 8 1 1 1
-6 -4 -2 0 2 4
20 -5 3
*/
