#include <bits/stdc++.h>
#define maxn 500005
#define maxq 500005
#define ll long long
using namespace std;
int c, t, n, q;

struct dat {
	int ind, power;
} a[maxn];
bool way = 1;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) {
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= n; i++) {
			scanf("%d", &a[i].power);
		}
		for (int i = 1; i <= n; i++) {
			scanf("%d", &a[i].ind);
		}
		ll b, y, tim, l, r, mid; //bÎª¹¥»÷ yÎª×ø±ê
		for (int i = 1; i <= q; i++) {
			scanf("%lld%lld%lld", &b, &y, &tim);
			way = 1;
			l = 0, r = n + 1;
			a[l].ind = -2147483647, a[r].ind = 2147483647;
			while (l <= r) {
				mid = (l + r) >> 1;
				if (a[mid].ind >= y)
					r = mid - 1;
				else
					l = mid + 1;
			}
			if (a[r].ind > y)
				l = r - 1;
			else {
				swap(r, l);
			}
			//cout << l << ' ' << r << '*' << endl;
			while (tim > 0) {
				if (way) {
					//cout << l << ' ' << r << '&' << endl;
					if (a[r].power <= b) {
						if (r > n)
							break;
						b += a[r].power, tim -= a[r].ind - y, y = a[r].ind, r++;
						if (tim < 0) {
							b -= a[r - 1].power;
						}

					} else {
						way = 0, tim -= a[r].ind - y, y = a[r].ind;
					}
				} else {
					if (a[l].power <= b) {
						if (l < 1)
							break;
						b += a[l].power, tim -= a[l].ind - y, y = a[l].ind, l--;
						if (tim < 0)
							b -= a[l + 1].power;

					} else {
						way = 1, tim -= y - a[l].ind, y = a[l].ind;
					}
				}
				if (b < a[l].power && b < a[r].power)
					break;
				//cout << y << ' ' << tim << endl << endl;
			}
			printf("%lld ", b);
		}
		printf("\n");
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