#include<bits/stdc++.h>
using namespace std;
const int mx = 5e5 + 7;
int n, q;
long long a[mx], x[mx], sm[mx];
int ql[mx][3];
int main () {
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t -- ) {
		long long b, y, r, s;
		int k = 1;
		cin >> n >> q;
		for (int i = 0; i < n; i ++ ) {
			cin >> a[i];
		}
		for (int i = 0; i < n; i ++ ) {
			cin >> x[i];
		}
		while (q -- ) {
			for (int i = 0; i < n; i ++ ) {
				ql[i][0] = i;
				ql[i][1] = i - 1;
				ql[i][2] = i + 1;
				if (ql[i][2] == n) ql[i][2] = -1;
			}
			cin >> b >> y >> r;
			s = -1;
			for (int i = 0; i < n; i ++ ) {
				if (x[i] > y) {
					s = i;
					break;
				}
			}
			k = 1;
			int f = 0;
			while (r > 0 && s != -1) {
				if (r - k * (x[ql[s][0]] - y) >= 0) {
					r -= k * (x[ql[s][0]] - y);
					y = x[ql[s][0]];
				}
				else break;
				if (a[ql[s][0]] <= b) {
					b += a[ql[s][0]];
					ql[ql[s][1]][2] = ql[s][2];
					ql[ql[s][2]][1] = ql[s][1];
					f = 0;
				}
				else {
					if (f == 1) break;
					k = -k;
					f = 1;
				}
				if (k == 1) {
					s = ql[s][2];
				}
				else s = ql[s][1];
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}
