#include <bits/stdc++.h>

#define int long long
#define INF 1e15 + 10

using namespace std;

const int N = 6e5 + 10; 

int f, ne, le, ri, now;//A and B
int C, t, n, q, miny, maxr;
int a[N], x[N], b[N], y[N], r[N];
int dis[N], need[N], sum[N]; //C

inline int abs(int x, int y) {
	if (x > y) return x - y;
	else return y - x;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> C >> t;
	while (t--) {
		miny = INF, maxr = -INF;
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) scanf("%lld", &a[i]);
		for (int i = 1; i <= n; ++i) scanf("%lld", &x[i]);
		for (int i = 1; i <= q; ++i) {
			scanf("%lld%lld%lld", &b[i], &y[i], &r[i]);
			miny = min(miny, y[i]);
			maxr = max(maxr, r[i]);
		}
		
		//A and B
		//f -> -1 or 1
		if (miny < x[1]) {
			dis[n + 1] = INF, need[n + 1] = INF;
			for (int i = 1; i <= n; ++i) {
				dis[i] = x[i] - x[1];
				sum[i] = sum[i - 1] + a[i];
				need[i] = need[i - 1] + max(a[i] - need[i - 1] - sum[i - 1], 0ll);
			}

			int ans1, ans2, ans3;
			for (int i = 1; i <= q; ++i) {
				ans1 = upper_bound(dis + 1, dis + n + 2, r[i] - (x[1] - y[i])) - dis - 1;
				ans2 = upper_bound(need + 1, need + n + 2, b[i]) - need - 1;
				ans3 = min(ans1, ans2);
				printf("%lld ", b[i] + sum[ans3]);
			}	
		} else {
			x[n + 1] = INF;
			for (int i = 1; i <= q; ++i) {
				f = 1, now = y[i];
				ne = upper_bound(x + 1, x + n + 2, y[i]) - x;
				ri = ne, le = ne - 1;
				while (true) {
					if (f == -1 && ne == 0) break;
					else if (f == 1 && ne == n + 1) break;
					else if (abs(x[ne] - now) > r[i]) break;
					else if (a[ri] > b[i] && a[le] > b[i]) break;
					
					r[i] -= abs(x[ne] - now);
					now = x[ne];
					if (a[ne] <= b[i]) {
						b[i] += a[ne];						
						if (f == 1) ne += 1, ri = ne;
						else ne -= 1, le = ne;
					} else {
						if (f == 1) f = -1, ne = le;
						else f = 1, ne = ri;
					}
				}
				
				printf("%lld ", b[i]);
			}
		}
		printf("\n");
	}
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/
