#include <bits/stdc++.h>

#define _for(i, a, b) for (int i = (a); i <= (int)(b); i ++ )

using namespace std;

typedef long long LL;
const int N = 5e5 + 10, INF = 1e9 + 10;
int n, q;
int a[N], x[N], f[N][20], lg[N];
LL s[N];

inline int checkpos(LL t) {
	int l = 0, r = n;
	while (l < r) {
		int mid = l + r + 1 >> 1;
		if (x[mid] < t) l = mid;
		else r = mid - 1;
	}
	return l;
}

inline int getmax(int l, int r) {
	int k = lg[r - l + 1];
	return max(f[l][k], f[r - (1 << k) + 1][k]);
}

LL solve(LL now, LL y, LL ti, int nl, int nr) {
	int d = 1, pos;
	ti -= x[nr] - y; pos = nr;
	while (1) {
		if (!d && nl == 0) break;
		if (d && nr == n + 1) break;
		int si = 1;
		if (nl != 0 && now >= a[nl]) si = 0;
		if (nr != n + 1 && now >= a[nr]) si = 0;
		if (si || ti < 0) break; 
		if (d) {
			int l = nr, r = n;
			while (l < r) {
				int mid = l + r >> 1;
				if (getmax(nr, mid) <= now) l = mid + 1;
				else r = mid;
			}
			if (a[l] <= now) l = n + 1;
			if (x[l - 1] - x[pos] <= ti) {
				ti -= x[l - 1] - x[pos];
				now += s[l - 1] - s[nr - 1];
				if (l == n + 1) break;
				if (x[l] - x[l - 1] <= ti) {
					ti -= x[l] - x[l - 1];
					if (now < a[l]) d = 0;
					pos = nr = l;
				}
				else break;
			}
			else {
				r = l; l = nr;
				if (x[nr] - x[pos] > ti) break;
				while (l < r) {
					int mid = l + r + 1 >> 1;
					if (x[mid] - x[pos] <= ti) l  =mid;
					else r = mid - 1;
				}
				now += s[l] - s[nr - 1];
				break;
			}
		}
		else {
			int l = 1, r = nl;
			while (l < r) {
				int mid = l + r + 1 >> 1;
				if (getmax(mid, nl) <= now) r = mid - 1;
				else l = mid;
			}
			if (a[l] <= now) l = 0;
			if (x[pos] - x[l + 1] <= ti) {
				ti -= x[pos] - x[l + 1];
				now += s[nl] - s[l];
				if (l == 0) break;
				if (x[l + 1] - x[l] <= ti) {
					ti -= x[l + 1] - x[l];
					if (now < a[l]) d = 1;
					pos = nl = l;
				}
				else break;
			}
			else {
				r = nl;
				if (x[pos] - x[nl] > ti) break;
				while (l < r) {
					int mid = l + r >> 1;
					if (x[pos] - x[mid] <= ti) r  =mid;
					else l = mid + 1;
				}
				now += s[nl] - s[l - 1];
				break;
			}
		}
	}
	return now;
}

int main() {
	freopen("brave.in", "r", stdin);
	 freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int c, T;
	cin >> c >> T;
	x[0] = -INF;
	lg[0] = -1;
	_for (i, 1, N - 1) lg[i] = lg[i / 2] + 1;
	int cnt = 0;
	while (T -- ) {
		cin >> n >> q;
		_for (i, 1, n) {
			cin >> a[i];
			f[i][0] = a[i];
			s[i] = s[i - 1] + a[i];
		}
		_for (j, 1, 19)
			_for (i, 1, n - (1 << j) + 1)
				f[i][j] = max(f[i][j - 1], f[i + (1 << j - 1)][j - 1]);
		a[n + 1] = INF;
		_for (i, 1, n) {
			cin >> x[i];
		}
		bool ff = 0;
		while (q -- ) {
			LL b, y, ti;
			cin >> b >> y >> ti;
			int t = checkpos(y);
			int l = t, r = t + 1;
		 	cout << solve(b, y, ti, l, r) << ' ';
		}
		cout << '\n';
	}
}
