#include <bits/stdc++.h>
using namespace std;

int C, T;
long long n, q;

struct Guai {
	long long g, w;
} a[500010];
long long j, y, r;
Guai lg, rg; //左右两边正面临的怪物
long long fx;
long long zg, yg;

//void find(long long wei, long long zg, long long yg) {
//	long long mid = (zg + yg) / 2;
//	if (wei < a[mid].w)
//		find(wei, zg, mid);
//	else if (wei > a[mid].w)
//		find(wei, mid, yg);
//	else {
//		lg.w = a[mid - 1].w;
//		lg.g = a[mid - 1].g;
//		rg.w = a[mid + 1].w;
//		rg.g = a[mid + 1].g;
//		return ;
//	}
//}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);

	cin >> C >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i].g;
		}
		for (int i = 1; i <= n; i++) {
			cin >> a[i].w;
		}
		while (q--) {
			cin >> j >> y >> r;
			if (y < a[1].w) {
				rg.w = a[1].w;
				rg.g = a[1].g;
				int i = 1;
				while (r - (a[i].w - y) >= 0 && j >= a[i].g && i <= n) {
					j += a[i].g;
					r -= (a[i].w - y);
					y = a[i].w;
					i++;
				}
				cout << j << " ";
			} else if (y > a[n].w) {
				cout << j << " ";
			} else {
				long long mid = (1 + n) / 2;
				zg = 1, yg = n;
				while (yg - zg != 1) {
					mid = (zg + yg) / 2;
					//	cout << mid << endl;
					if (y < a[mid].w)
						yg = mid;
					else
						zg = mid;
					if (yg - zg == 1) {
						lg.w = a[zg].w;
						lg.g = a[zg].g;
						rg.w = a[yg].w;
						rg.g = a[yg].g;
					}
				}
				//	find(y, 1, n);
				fx = 1; //1为正，-1为反
				//		cout << lg.g << " " << lg.w << endl;
				//		cout << rg.g << " " << rg.w << endl;
				while (r >= 0 && (a[zg].g <= j || a[yg].g <= j) && y >= a[1].w && y <= a[n].w && zg >= 1 && yg <= n) {
					if (fx == 1) {
						r -= (a[yg].w - y);
						y = a[yg].w;
						if (a[yg].g <= j) {
							j += a[yg].g;
							if (r < 0) {
								j -= a[yg].g;
							}
							yg++;
						} else {
							fx = 0;
						}
					} else {
						r -= (y - a[zg].w);
						y = a[zg].w;
						if (a[zg].g <= j) {
							j += a[zg].g;
							if (r < 0) {
								j -= a[zg].g;
							}
							zg--;
						} else {
							fx = 1;
						}
					}
				}
				cout << j << " ";
			}
		}
		cout << endl;
	}

	return 0;
}
