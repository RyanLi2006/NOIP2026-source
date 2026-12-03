#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, tt, n, q, a[500005], b[500005], l = 1, k, f[500005], nl, wz, t;

bool BREAK(int k, int l) {
	if ((k == 1 && l == -1 || k == n && l == 1) && f[k] != 0) { //超范围
		//cout << 1;
		return 1;
	}
	if (l == 1) {//被困死
		if (nl < a[k]) {
			for (int j = k + 1 ; j <= n; j++) {
				if (f[j] == 0) {
					k = j;
					break;
				}
			}
			if (nl < a[k]) {
				return 1;
			}
		}

	}
	if (l == -1) {
		if (nl < a[k]) {
			for (int j = k - 1; j >= 1; j--) {
				if (f[j] == 0) {
					k = j;
					break;
				}
			}
			if (nl < a[k]) {
				return 1;
			}
		}

	}
	return 0;
}


signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> tt;
	while (tt--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> b[i];
		}
		while (q--) {
			cin >> nl >> wz >> t;
			memset(f, 0, sizeof f);
			l = 1;
			if (wz > b[n]) {//直接超范围
				cout << nl << ' ';
				continue;
			}
			for (int i = 1; i <= n; i++) {//寻找第一个怪
				if (b[i] > wz) {
					k = i;
					break;
				}
			}
			if (b[k] - wz <= t) {
				t -= b[k] - wz;
				wz = b[k];
			} else {
				cout << nl << ' '; //无法到达
				continue;
			}
			//cout << k << ' ' << nl << ' ' << wz << ' ' << t;
			while (t >= 0) {
				//cout << 1;
				if (a[k] <= nl) {
					//cout << 2;
					//cout << k << ' ' << nl << ' ' << wz << ' ' << t;
					nl += a[k];         //k为勇者位置下标
					f[k] = 1;          //f标记是否有怪
					if (l == 1) {          //l记录方向
						for (int j = k + 1 ; j <= n; j++) {
							if (f[j] == 0) {
								k = j;
								break;
							}
						}
					} else {
						for (int j = k - 1; j >= 1; j--) {
							if (f[j] == 0) {
								k = j;
								break;
							}
						}
					}
					t -= b[k] - wz;
					wz = b[k];
					//cout << k << ' ' << wz << ' ' << t << endl;
				} else {
					l = -l;
					if (l == 1) {
						for (int j = k + 1 ; j <= n; j++) {
							if (f[j] == 0) {
								k = j;
								break;
							}
						}
					} else {
						for (int j = k - 1; j >= 1; j--) {
							if (f[j] == 0) {
								k = j;
								break;
							}
						}
					}
					t -= wz - b[k];
					wz = b[k];
				}
				if (BREAK(k, l)) {
					//cout << 1;
					break;
				}
			}
			cout << nl << ' ';
		}
		cout << endl;

	}
	return 0;
}/*

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

11 8 100

100 2 1

4 5 1000000000000000

*/