#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+10;
ll c, t, n, q, a[N], x[N]; //n个怪 q次挑战 b y r 攻击 坐标 时长 x[i] i坐标的怪攻击力
bool f[N];
ll maxx, minx;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--) {
		scanf("%lld%lld", &n, &q);
		memset( a, 0, sizeof(a));
		memset( x, 0, sizeof(x));
		for (int i = 1; i <= n; i++) {
			scanf("%lld", &a[i]);
		}
		maxx = INT_MIN;
		minx = INT_MAX;
//		for (int j = -50000; j <= 50000; j++) {
//			x[j] = 0;
////				cout << j << ' ' << x[j] << ' ';
//		}
		for (int i = 1; i <= n; i++) {
			ll xx;

			scanf("%lld", &xx);
			x[xx] = a[i];
			maxx = max(maxx, xx);
			minx = min(minx, xx);
//			cout << xx << ' ' << x[xx] << ' ';
		}
//		cout << endl << endl << endl;
		ll b, y, r;
		for (int i = 1; i <= q; i++) {
			scanf("%lld%lld%lld", &b, &y, &r);
			if (y > maxx) {
				printf("%lld ", b);
				continue;
			}
			if (y + r < minx) {
				printf("%lld ", b);
				continue;
			}
			memset(f, true, sizeof(f));
			for (int j = minx; j <= maxx; j++) {
				f[j] = true;
//				cout << j << ' ' << x[j] << ' ';
			}
			ll tx = y;
			bool flag = true;
			bool print = true;
			bool cant1 = false;
			for (int j = 1; j <= r; j++) {

				if (flag) {
					tx++;
//					cout << j << " tx " << tx << " b " << b << endl;;
				} else {
					tx--;
				}

//				cout << j << " tx " << tx << " b " << b << endl;;
				if (x[tx] != 0) {
					if (b >= x[tx] && f[tx]) {
						b = b + x[tx];
						f[tx] = false;
//						cout << x[tx] << "　";
					} else if (b < x[tx]) {
						if (cant1) {
							printf("%lld ", b);
//							cout << tx << ' ';
							print = false;
							break;
						} else {
							cant1 = true;
							flag = !flag;
						}
//						cout << endl << b << endl << endl;;
					}
				}
				if (y > maxx) {
					printf("%lld ", b);
					print = false;
					break;
				}
				if (y + r < minx) {
					printf("%lld ", b);
					print = false;
					break;
				}
			}
//			cout << " flag " << flag << " print " << print << " cant1 " << cant1 << ' ';
			if (print) {
				printf("%lld ", b);
			}

		}
		printf("\n");
	}
	return 0;
}
