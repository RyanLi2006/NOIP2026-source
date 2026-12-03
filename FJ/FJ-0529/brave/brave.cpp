#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;

int c, T, n, q, a[N], x[N], sum[N];

void solve1() {
	for (int b, y, t; q--;) {
		cin >> b >> y >> t;
		int st_x = -1;
		for (int l = 1, r = n, mid; l <= r;) {
			mid = (l + r) >> 1;
			if (x[mid] >= y) r = mid - 1, st_x = mid;
			else l = mid + 1;
		}
		if (st_x == -1) {
			cout << b << (!q ? '\n' : ' ');
			continue;
		}
		if (x[st_x] - y > t) {
			cout << b << (!q ? '\n' : ' ');
			continue;
		}
		t -= x[st_x] - y;
		int l, r;
		bool to = 1;
		if (a[st_x] > b) {
			if (st_x == 1 || x[st_x] - x[st_x - 1] > t || a[st_x - 1] > b) {
				cout << b << (!q ? '\n' : ' ');
				continue;
			}
			to = 0;
			l = st_x - 1, r = st_x - 1;
			t -= x[st_x] - x[st_x - 1];
			b += a[st_x - 1];
			y = x[st_x - 1];
		} else {
			l = st_x, r = st_x;
			b += a[st_x];
			y = x[st_x];
		}
		while (t > 0) {
			if (l > 1 && r < n && b < a[l - 1] && b < a[r + 1]) break;
			if (to) {
				if (r == n) break;
				for (; 1; ++r) {
					if (t >= x[r + 1] - y) {
						t -= x[r + 1] - y;
						y = x[r + 1];
						if (b >= a[r + 1]) {
							b += a[r + 1];
							if (r + 1 == n) {
								t = 0;
								break;
							}
						} else break;
					} else {
						t = 0;
						break;
					}
				}
			} else {
				if (l == 1) break;
				for (; 1; --l) {
					if (t >= y - x[l - 1]) {
						t -= y - x[l - 1];
						y = x[l - 1];
						if (b >= a[l - 1]) {
							b += a[l - 1];
							if (l - 1 == 1) {
								t = 0;
								break;
							}
						} else break;
					} else {
						t = 0;
						break;
					}
				}
			}
			to ^= 1;
		}
		cout << b << (!q ? '\n' : ' ');
	}
	return;
}

void solve2() {
	for (int i = 1; i <= n; ++i) sum[i] = sum[i - 1] + a[i];
	for (int b, y, t; q--;) {
		cin >> b >> y >> t;
		int st_x = -1;
		for (int l = 1, r = n, mid; l <= r;) {
			mid = (l + r) >> 1;
			if (x[mid] >= y) r = mid - 1, st_x = mid;
			else l = mid + 1;
		}
		if (st_x == -1) {
			cout << b << (!q ? '\n' : ' ');
			continue;
		}
		if (x[st_x] - y > t) {
			cout << b << (!q ? '\n' : ' ');
			continue;
		}
		t -= x[st_x] - y;
		int l, r;
		bool to = 1;
		if (a[st_x] > b) {
			if (st_x == 1 || x[st_x] - x[st_x - 1] > t || a[st_x - 1] > b) {
				cout << b << (!q ? '\n' : ' ');
				continue;
			}
			to = 0;
			l = st_x - 1, r = st_x - 1;
			t -= x[st_x] - x[st_x - 1];
			b += a[st_x - 1];
			y = x[st_x - 1];
		} else {
			l = st_x, r = st_x;
			b += a[st_x];
			y = x[st_x];
		}
		while (t > 0 && b <= 30) {
			if (l > 1 && r < n && b < a[l - 1] && b < a[r + 1]) {
				t = 0;
				break;
			}
			if (to) {
				if (r == n) {
					t = 0;
					break;
				}
				for (; b <= 30; ++r) {
					if (t >= x[r + 1] - y) {
						t -= x[r + 1] - y;
						y = x[r + 1];
						if (b >= a[r + 1]) {
							b += a[r + 1];
							if (r + 1 == n) {
								++r;
								t = 0;
								break;
							}
						} else {
							to ^= 1;
							break;
						}
					} else {
						t = 0;
						break;
					}
				}
			} else {
				if (l == 1) {
					t = 0;
					break;
				}
				for (; b <= 30; --l) {
					if (t >= y - x[l - 1]) {
						t -= y - x[l - 1];
						y = x[l - 1];
						if (b >= a[l - 1]) {
							b += a[l - 1];
							if (l - 1 == 1) {
								--l;
								t = 0;
								break;
							}
						} else {
							to ^= 1;
							break;
						}
					} else {
						t = 0;
						break;
					}
				}
			}
		}
		if (b >= 30) {
//			if (q == 0) cout << b << ' ' << to << '\n';
			if (to) {
//				if (!q) cout << l << ' ' << r << '\n';
				int p = -1;
				for (int sl = r + 1, sr = n, mid; sl <= sr;) {
					mid = (sl + sr) >> 1;
					if (t >= x[mid] - y) sl = mid + 1, p = mid;
					else sr = mid - 1;
				}
				if (p != -1) b += sum[p] - sum[r];
			} else {
				int p = -1;
				for (int sl = 1, sr = l - 1, mid; sl <= sr;) {
					mid = (sl + sr) >> 1;
					if (t >= y - x[mid]) sr = mid - 1, p = mid;
					else sl = mid + 1;
				}
				if (p != -1) b += sum[l - 1] - sum[p - 1];
			}
		}
		cout << b << (!q ? '\n' : ' ');
	}
	return;
}

void solve3() {
	for (int i = 1; i <= n; ++i) sum[i] = sum[i - 1] + a[i];
	for (int i = 1; i <= n; ++i) {
		a[i] -= sum[i - 1];
		a[i] = max(a[i], a[i - 1]);
	}
	for (int b, y, t; q--;) {
		cin >> b >> y >> t;
		int mx = 0;
		for (int l = 1, r = n, mid; l <= r;) {
			mid = (l + r) >> 1;
			if (x[mid] - y <= t) l = mid + 1, mx = mid;
			else r = mid - 1;
		}
		int rt = 0;
		for (int l = 1, r = mx, mid; l <= r;) {
			mid = (l + r) >> 1;
			if (b >= a[mid]) l = mid + 1, rt = mid;
			else r = mid - 1;
		}
//		cout << rt << '\n';
		cout << b + sum[rt] << (!q ? '\n' : ' ');
	}
	return;
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	for (int i = 1; i <= n; ++i) cin >> x[i];
	if (c == 3 || (c >= 10 && c <= 12)) solve2();
	else if (c >= 15 && c <= 17) solve3();
	else solve1();
	return;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	for (cin >> c >> T; T--; solve());
	return 0;
}

/*
0 1
6 6
5 6 8 5 7 1
-6 -4 -2 0 2 4
4 1 1
4 1 2
4 1 3
4 1 4
4 1 1000
4 1 1001

all 4
*/

/*
0 1
3 6
2 2 2
999999976 999999983 999999990
24 -1000000000 1999999990
24 -1000000000 1999999991
24 -1000000000 2147483647
24 -1000000000 2147483648
24 -1000000000 2147483649
24 -1000000000 1000000000000000
*/

/*
0 1
6 6
7 6 13 12 18 25
874962703 874962706 874962709 874962712 874962715 874962718
1 874962711 3
1 874962711 4
1 874962711 5
1 874962711 1000000000000000
13 874962702 177746177005798
197602274 874962719 28128683559734
*/
