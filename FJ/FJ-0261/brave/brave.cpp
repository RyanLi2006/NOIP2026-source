#include<bits/stdc++.h>
#define int long long 
#define endl "\n"
using namespace std;
int read();
int n, q;
const int N = 5e5 + 10;
int a[N], x[N], pre[N];
void solve() {
	n = read(), q = read();
	for (int i = 1; i <= n; i++) a[i] = read();
	for (int i = 1; i <= n; i++) x[i] = read();
	pre[0] = 0;
	for (int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
	while (q--) {
		int b = read(), y = read(), r = read();
		int pr = lower_bound(x + 1, x + n + 1, y) - x, pl = pr - 1;
		if ((pr > n && r > x[pr] - y) || (pr == 1 && (r < x[pr] - y || a[pr] > b))) {
			cout << b;
			if (q != 0) cout << " ";
			continue;
		}
		if (r >= x[pr] - y) r -= x[pr] - y, y = x[pr];
		else {
//			cout <<x[pr] << " ";
			int ans = pr;
			while (r < x[pr] - y && x[pr - 1] > y) pr--;
			cout << b + pre[ans] - pre[pr];
			if (q != 0) cout << " ";
			continue;
		}
		bool flag = 1, f = 0;
		while (r >= 0) {
//			cout << pl << " " << pr << " " << b << " " << r << "!!!!" << endl;
			if (f) break;
			if ((a[pl] > b || pl < 1) && (a[pr] > b || pr > n)) break;
			if (flag) {
				for (int i = pr; i <= n; i++) {
					if (a[i] <= b) {
						if (r < x[i] - y) {
							f = 1; 
							break;
						}
						b += a[i], r -= x[i] - y, y = x[i];
						if (i == n) {
							f = 1;
							break;
						}
					} else {
						if (r < x[i] - y) {
							f = 1; 
							break;
						}
						r -= x[i] - y, y = x[i], flag = 0, pr = i;
//						if (pl == 1 && a[pl] <= b) f = 1;
						break;
					}
				}
			} else {
				for (int i = pl; i >= 1; i--) {
//					cout <<i<<" " <<b<< " "<<r <<endl; 
					if (a[i] <= b) {
						if (r < y - x[i]) {
							f = 1;
							break;
						}
						b += a[i], r -= y - x[i], y = x[i];
						if (i == 1) {
							f = 1;
							break;
						}
					} else {
						if (r < y - x[i]) {
							f = 1;
							break;
						}
						r -= y - x[i], y = x[i], flag = 1, pl = i;
//						if (pr == 1 && a[pr] <= b) f = 1;
						break;
					}
				}
			}
		}
		cout << b;
		if (q != 0) cout << " ";
	}
	cout << endl;
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int cid = read(), T = read();
	while (T--) solve();
	return 0;
}
int read() {
	int Ca = 0;
	int Cf = 1;
	char Cr = ' ';
	while (Cr < '0' || Cr > '9') {
		Cr = getchar();
		if (Cr == '-') Cf = -1;
	}
	while (Cr >= '0' && Cr <= '9') {
		Ca = Ca * 10 + Cr - 48;
		Cr = getchar();
	}
	return Ca * Cf;
}
