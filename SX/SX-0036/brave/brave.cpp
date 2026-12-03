#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 500005;
int c, T, n, q, a[N], x[N], dam[N], y[N], tim[N], s[N];

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &T);
	while (T--) {
		scanf("%lld%lld", &n, &q);
		for (int i = 1; i <= n; i++) {
			scanf("%lld", &a[i]);
			s[i] = s[i - 1] + a[i];
		}
		for (int i = 1; i <= n; i++) {
			scanf("%lld", &x[i]);
		}
		x[0] = x[1];
		for (int i = 1; i <= q; i++) {
			scanf("%lld%lld%lld", &dam[i], &y[i], &tim[i]);
		}
		int tot = 0;
		for (int i = 1; i <= q; i++) {
			tot = 0;
			int pos = lower_bound(x + 1, x + n + 1, y[i]) - x - 1, dir = 1, tagl = pos,
			    tagr = pos + 1; //第一个不可达的左边界/第一个不可达的右边界
			pos++;
			tot = x[pos] - y[i];
			if (pos > n) {
				printf("%lld ", dam[i]);
				continue;
			}
//			printf("%d\n", tot);
			int lstl = 0, lstr = 0;
			while (tot <= tim[i]) {
				if (dir == 1) {
					if (tagl != pos - 1 || tagr != pos) {
						tot += x[tagr] - x[tagl];
//						cout << tagr << " " << tagl << endl;
					}
					for (int j = tagr; j <= n; j++) {
//						cout << tot << endl;
						if (j == tagr) {
							if (tot > tim[i]) {
								break;
							}
						} else  {
							if (tot + x[j] - x[j - 1] > tim[i]) {
								tagr = j;
								break;
							}
							tot += x[j] - x[j - 1];
						}
						if (s[j - 1] - s[tagl] + dam[i] >= a[j]) {
							if (j == n) {
								tagr = n + 1;
								continue;
							}
							continue;

						} else {
							tagr = j;
							dir = 0;
							break;
						}
					}
					if (dir != 0)
						break;
				} else {
					tot += x[tagr] - x[tagl];
					for (int j = tagl; j >= 1; j--) {
						if (j == tagl) {
							if (tot > tim[i])
								break;
						} else {
							if (tot + x[j + 1] - x[j] > tim[i]) {
								tagl = j;
								break;
							}
							tot += x[j + 1] - x[j];
//							cout << tot << endl;
						}
						if (s[tagr - 1] - s[j] + dam[i] >= a[j]) {
							if (j == 1)
								tagl = 0;
							continue;
						} else {
							tagl = j;
							dir = 1;
							break;
						}
					}
					if (dir != 1)
						break;
				}
//				printf("%d\n", tot);
//				printf("%d %d\n", tagl, tagr);
				if (lstl == tagl && lstr == tagr) {
					break;
				}
				if (tagl == 0 && tagr == n + 1) {
					break;
				}
				lstl = tagl, lstr = tagr;
			}
//			printf("%d %d\n", tagl, tagr);

			printf("%lld ", s[tagr - 1] - s[tagl] + dam[i]);
		}
		printf("\n");
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100

*/
