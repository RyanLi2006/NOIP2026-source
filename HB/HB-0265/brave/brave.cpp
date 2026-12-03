#include <bits/stdc++.h>
using namespace std;

#define int long long
int c, T;
const int N = 6e5 + 5;
int n, q, a[N], x[N], ps[N], zl[N], bs[N], lz[N];

int mx1[N << 2], mx2[N << 2];

void pu (int p) {
	mx1[p] = max (mx1[p << 1], mx1[p << 1 | 1]);
	mx2[p] = max (mx2[p << 1], mx2[p << 1 | 1]);
}

void bd (int p, int l, int r) {
	if (l == r) {
		mx1[p] = zl[l];
		mx2[p] = lz[l];
		return;
	}
	int mid = (l + r) >> 1;
	bd (p << 1, l, mid);
	bd (p << 1 | 1, mid + 1, r);
	pu (p);
}

int qry1 (int p, int L, int R, int l, int r) {
	if (r < L || R < l) return -2e18;
	if (l <= L && R <= r) return mx1[p];
	int mid = (L + R) >> 1;
	return max (qry1 (p << 1, L, mid, l, r), qry1 (p << 1 | 1, mid + 1, R, l, r));
}

int qry2 (int p, int L, int R, int l, int r) {
	if (r < L || R < l) return -2e18;
	if (l <= L && R <= r) return mx2[p];
	int mid = (L + R) >> 1;
	return max (qry2 (p << 1, L, mid, l, r), qry2 (p << 1 | 1, mid + 1, R, l, r));
}

void solve () {
	cin >> n >> q;
	x[0] = -2e18, x[n + 1] = 2e18;
	for (int i = 1; i <= n; i ++) {
		cin >> a[i];
		ps[i] = ps[i - 1] + a[i];
		zl[i] = a[i] - ps[i - 1];
	}
	for (int i = n; i > 0; i --) {
		bs[i] = bs[i + 1] + a[i];
		lz[i] = a[i] - bs[i + 1];
	}
	for (int i = 1; i <= n; i ++)
		cin >> x[i];
	bd (1, 1, n);
	while (q --) {
		int b, y, R;
		cin >> b >> y >> R;
		int l = 1, r = n, i = 0;
		while (l <= r) {
			int mid = (l + r) >> 1;
			if (x[mid] < y) {
				i = mid;
				l = mid + 1;
			}
			else r = mid - 1;
		}
		int j = i + 1;
		int f = 0;
		while (R > 0) {
			if (f == 0) {
				if (j > n) break;
				l = j, r = n;
				int mm = -1;
				while (l <= r) {
					int mid = (l + r) >> 1;
					if (b - qry1 (1, 1, n, j, mid) - ps[j - 1] >= 0) {
						mm = mid;
						l = mid + 1;
					}
					else r = mid - 1;
				}
//				cout << mm << " mm\n";
				if (mm == -1) {
					R -= x[j] - y;
					f = 1;
					y = x[j];
					continue;
				}
//				cout << y << " " << R << "\n";
				if (mm == n && x[n] - y <= R) {
					b += ps[n] - ps[j - 1];
					break;
				}
				if (x[mm + 1] - y <= R) {
					R -= x[mm + 1] - y;
					f = 1;
					y = x[mm + 1];
					b += ps[mm] - ps[j - 1];
					j = mm + 1;
				}
				else {
					l = j, r = n;
					int far = j - 1;
					while (l <= r) {
						int mid = (l + r) >> 1;
						if (x[mid] - y <= R) {
							far = mid;
							l = mid + 1;
						}
						else r = mid - 1;
					}
					b += ps[far] - ps[j - 1];
					break;
				}
			}
			else {
				if (i < 1) break;
				l = 1, r = i;
				int mm = -1;
				while (l <= r) {
					int mid = (l + r) >> 1;
					if (b - qry2 (1, 1, n, mid, i) - bs[i + 1] >= 0) {
						mm = mid;
						r = mid - 1;
					}
					else l = mid + 1;
				}
//				cout << mm << " mm\n";
				if (mm == -1) break;
				if (i == 1 && y - x[1] <= R) {
					b += bs[1] - bs[i + 1];
					break;
				}
//				cout << y << " " << R << "\n";
				if (y - x[mm - 1] <= R) {
					R -= y - x[mm - 1];
					b += bs[mm] - bs[i + 1];
					y = x[mm - 1];
					f = 0;
					i = mm - 1;
				}
				else {
					l = 1, r = i;
					int far = i + 1;
					while (l <= r) {
						int mid = (l + r) >> 1;
						if (y - x[mid] <= R) {
							far = mid;
							r = mid - 1;
						}
						else l = mid + 1;
					}
					b += bs[far] - bs[i + 1];
					break;
				}
			}
		}
		cout << b << " ";
	}
	cout << "\n";
	return;
}

signed main () {
	ios :: sync_with_stdio (0);
	cin.tie (0); cout.tie (0);
	
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);

	cin >> c >> T;
	while (T --) {
		solve ();
	}
	
	return 0;
}
