#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5+5;
int c, t;
int a[N], x[N];
int ba[N];

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	cin >> c >> t;
	while (t--) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
			//d[i - 1] = x[i] - x[i - 1];
		}
		for (int i = 1; i <= q; i++) {
			int b, y, r;
			cin >> b >> y >> r;
			for (int j = 1; j <= n; j++) {
				ba[j] = a[j];
			}
			/*for (int j = 1; j <= n; j++) {
				bx[j] = x[j];
				//bd[j] = d[j];
			}*/
			int sumtime = 0;
			if (y < x[1]) {
				sumtime += x[1] - y;
				if (sumtime > r) {
					cout << b << " ";
					continue;
				}
				if (b < ba[1]) {
					cout << b << " ";
					continue;
				}
			}
			if (y > x[n]) {
				cout << b << " ";
				continue;
			}
			int tt = 0;
			if (y > x[1] && y < x[n]) {
				tt = upper_bound(x + 1, x + 1 + n, y) - (x);
				sumtime += x[tt] - y;
				if (sumtime > r) {
					cout << b << " ";
					continue;
				}
			}
			int nxt = 0, now = 0;
			if (y < x[1]) {
				now = 1;
			}
			if (y > x[1] && y < x[n]) {
				now = tt;
			}
			//cout << now << '\n';
			int fx = 1;
			int cnt = 0;
			while (sumtime <= r) {
				if (b >= ba[now]) {
					b += ba[now];
					if (ba[now] > 0)
						cnt = 0;
					ba[now] = 0;
					//cout << now << '\n';

				} else {
					fx = -1 * fx;
					cnt++;
				}
				nxt = now + fx;
				if (nxt > now) {
					sumtime += x[nxt] - x[now];
				} else
					sumtime += x[now] - x[nxt];

				now = nxt;
				if (now == 0)
					break;
				if (now == n + 1)
					break;
				if (cnt > 3)
					break;
			}
			cout << b << " ";
		}
		cout << '\n';
	}


	return 0;
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 6 100



1 0 2


0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 10000000000000


100 2 1


11 8 100



6 0 10

*/