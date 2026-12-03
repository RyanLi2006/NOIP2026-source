#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5+10;
int c, t;
int n, q, a[N], x[N];
ll sum[N], mxc[N];

void Sub1 () {
	int c[10];
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) { cin >> a[i]; }
		for (int i = 1; i <= n; i++) { cin >> x[i]; } x[0] = -1e9, x[n+1] = 1e9;
		while (q--) {
			ll b, y, r, s = n+1, f = 1, g = 0, ll, rr;
			cin >> b >> y >> r;
			for (int i = 1; i <= n; i++) {
				if (x[i-1] < y && y < x[i]) { s = i; }
			} 
			r -= x[s] - y; y = s; ll = y-1; rr = y;
			while (r >= 0 && 1 <= y && y <= n && g <= n * n) {
				g++;
				if (f) {
					if (a[y] <= b) { b += a[y]; r -= x[y+1]-x[y]; y++; rr = y; }
					else { f = 0; r -= x[y]-x[ll]; y = ll; }
				}
				else {
					if (a[y] <= b) { b += a[y], r -= x[y]-x[y-1], y--; }
					else { f = 1; r -= x[rr]-x[y]; y = rr; }
				}
			}
			cout << b << ' ';
		} cout << '\n';
	}
}

void SubC () {
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i]; sum[i] = sum[i-1] + a[i];
			mxc[i] = max(mxc[i-1], 1ll * a[i] - sum[i-1]);
		}
		for (int i = 1; i <= n; i++) { cin >> x[i]; }
		while (q--) {
			ll bb, yy, rr;
			cin >> bb >> yy >> rr;
			rr -= x[1] - yy; yy = 1;
			if (rr < 0) { cout << bb << ' '; continue; }
			int L, R, l, r, mid;
			l = 0, r = n, mid;
			while (l+1 < r) {
				mid = (l+r)>>1;
				if (mxc[mid] < bb) l = mid;
				else r = mid;
			}
			if (mxc[r] <= bb) L = r;
			else L = l;
			l = 1, r = n, mid;
			while (l+1 < r) {
				mid = (l+r)>>1;
				if (x[mid] - x[1] <= rr) l = mid;
				else r = mid; 
			} 
			if (x[r] - x[1] <= rr) R = r;
			else R = l;
			cout << bb + sum[min(L, R)] << ' ';
		}
		cout << '\n';
	}
}

int main () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> t;
	if (c <= 9) Sub1();
	else if (15 <= c && c <= 17) SubC();
	return 0;
}
