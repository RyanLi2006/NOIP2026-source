#include <bits/stdc++.h>
#define int long long
#define endl '\n'

using namespace std;

const int N = 5e5+10;

int c, t;
int n, q;
int a[N], x[N];
map<int, int> mp;
int maxx = -1e18, minn = 1e18;

//
//int find1(int y) {
//	for (int i = 1; i <= n; i++) {
//		if (x[i] > y) {
//			return i;
//		}
//	}
//}
//
//void fnn(int &xx, int &y, bool &st, int &r, int &b) {
//	if (st == 0) {
//		if (r - (x[xx] - y) >= 0) {
//			if (b >= a[xx]) {
//				r -= x[xx] - y;
//				b += a[xx];
//				a[xx] = -1;
//				xx++;
//				while (a[xx] == -1) {
//					xx++;
//				}
//			} else {
//				r--;
//				st = 1;
//			}
//		}
//	} else {
//		if (r - (y - x[xx]) >= 0) {
//			if (b >= a[xx]) {
//				r -= y - x[xx];
//				b += a[xx];
//				a[xx] = -1;
//				xx--;
//				while (a[xx] == -1) {
//					xx--;
//				}
//			} else {
//				r--;
//				st = 0;
//			}
//		}
//	}
//}
//
//void fns(int &b, int y, int r) {
//	bool st = 0; // --------------- 正方向
//	int xx = find1(y);
//	while (r != 0) {
//		fnn(xx, y, st, r, b);
//	}
//}

void fn(map<int, int> mmp, int &b, int y, int r) {
	bool st = 0; // -------正方向
	while (r > 0) {
		r--;
		if (st == 0) {
			y++;
			if (b >= mmp[y]) {
				b += mmp[y];
//				cout << mp[y];
				mmp[y] = 0;
			} else {
				st = 1;
			}
//			cout << mp[y] << endl;
		} else {
			y--;
			if (b >= mmp[y]) {
				b += mmp[y];
				mmp[y] = 0;
			} else {
				st = 0;
			}
		}
	}
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
			mp[x[i]] = a[i];
		}

		for (int i = 1; i <= q; i++) {
			int b, y, r;
			cin >> b >> y >> r;
			fn(mp, b, y, r);
//			bool st = 0; // -------正方向
//			while (r > 0) {
//				r--;
//				if (st == 0) {
//					y++;
//					if (b >= mmp[y]) {
//						b += mmp[y];
////						cout << mp[y];
//						mmp[y] = 0;
//					} else {
//						st = 1;
//					}
////					cout << mp[y] << endl;
//				} else {
//					y--;
//					if (b >= mmp[y]) {
//						b += mmp[y];
//						mmp[y] = 0;
//					} else {
//						st = 0;
//					}
//				}
//			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}
/*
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
