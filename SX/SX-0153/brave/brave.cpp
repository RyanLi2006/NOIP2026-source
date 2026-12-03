#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;
int n, q, a[N], x[N], vis[N];

inline void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i ++) {
		cin >> a[i];
	}
	for (int i = 1; i <= n; i ++) {
		cin >> x[i];
	}
	x[n + 1] = 0x3f3f3f3f3f3f3f3f3f;
	for (int i = 1; i <= q; i ++) {
		int b, y, r, cc = n + 1;
		cin >> b >> y >> r;
		for (int j = 1; j <= n; j ++)
			vis[j] = 0;
		for (int j = 1; j <= n ; j ++) {
			if (x[j] > y) {
				cc = j;
				break;
			}
		}
		int flag = 0, ff = 1, cntt = 0;
		while (flag <= 5 && cntt <= n && r > 0) {
//			cout << r << " " << b << " " << ff << " " << cc << " " << flag << endl;
			if (vis[cc] == 1) {
				cc += ff;
				continue;
			}
			r -= abs(x[cc] - y);
			if (a[cc] > b) {
				if (ff == 1)
					ff = -1;
				if (ff == -1)
					ff = 1;
				flag ++;
			} else {
				cntt ++;
				vis[cc] = 1;
				flag = 0;
				b += a[cc];
			}
			y = x[cc];
			cc += ff;
		}
		cout << b << ' ';
	}
	cout << '\n';
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int C, T ;
	cin >> C >> T;
	while (T--) {
		solve ();
	}
	return 0;
}
