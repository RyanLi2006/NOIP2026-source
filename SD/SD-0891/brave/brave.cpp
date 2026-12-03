#include<bits/stdc++.h>
using namespace std;
int n, q, c, t, y, a[200005], vis[200005], e[200005];
long long rr, b;
signed main () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) {
		scanf("%d%d", &n, &q);
		for (register int i = 1; i <= n; ++i) scanf("%d", &a[i]);
		for (register int i = 1; i <= n; ++i) scanf("%d", &e[i]);
	//	maxx[0] = 0;s[0] = 0;
	//	for (register int i = 1; i <= n; ++i) maxx[i] = max(maxx[i - 1], a[i]), s[i] = a[i] + s[i - 1];
		for (register int i = 1; i <= q; ++i) {
			scanf("%lld%d%lld", &b, &y, &rr);
			if (c <= 17 && c >= 15) {
				int l = 0, r = n + 1;
				while (l + 1 < r) {
					int mid = (l + r) >> 1;
					if (abs(e[mid] - y) > rr) r = mid;
					else l = mid;
				}
				for (register int j = 1; j <= l; j++) {
					if (a[i] <= b) b += a[i];
					else break;
				}
				cout << b;
				if (i == q) cout << "\n";
				else cout << " ";	
			}else {
				int l = 0, r = n + 1, dir = 1;
				while (l + 1 < r) {
					int mid = (l + r) >> 1;
					if (e[mid] > y) r = mid;
					else l = mid;
				}
				if (r <= n)
					while(rr) {
						if (dir == 1) {
							if (r > n) break;
							if (vis[r]) break;
							vis[r] = 1;
							if (abs(e[r] - y) > rr) break;
							if (abs(e[r] - y) == rr) {
								if (b >= a[r]) b += a[r];
								break;
							}
							rr -= abs(e[r] - y);
							y = e[r];
							if (b >= a[r]) {
								b += a[r];
								if (r == n) break;
								r++;
							}else {
								if (!l) break;
								dir = -dir;
							}
						}else {
							if (vis[l]) break;
							vis[l] = 1;
							if (l < 1) break;
							if (abs(e[l] - y) > rr) break;
							if (abs(e[l] - y) == rr) {
								if (b >= a[l]) b += a[l];
								break;
							}
							rr -= abs(e[l] - y);
							y = e[l];
							if (b >= a[l]) {
								b += a[l];
								if (l == 1) break;
								l--;
							}else {
								if (r == n + 1) break;
								dir = -dir;
							}
						}
					}
					cout << b;
				if (i != q) cout << " ";
				else cout << "\n";
				for (int k = 1; k <= n; k++) vis[k] = 0;
			}
		}
	}
}
/*6 6
 2 1 1 1 1 1
 -6 -4 -2 0 2 4
 1 3 1
 1 3 1
 1 3 2
 1 3 1000
 1 3 1000
 2 3 1000*/
