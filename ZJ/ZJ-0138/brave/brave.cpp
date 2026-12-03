#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+10;
int n, q, a[N], x[N], s[N], ans[N], vis[N];
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		for (int i = 1; i <= q; i++) {
			int b, y, r, to = 1, cnt = 0, flag = 0;
			cin >> b >> y >> r;
			int j = lower_bound(x+1, x+n+1, y) - x;
			int k = j - 1;
			while (cnt < n) {
				//cout << j << ' ' << k << endl;
				if (to) {
					if (j > n) break;
					if (x[j] - y > r) break;
					r -= x[j] - y;
					y = x[j];
					if (b < a[j]) {
						if (flag) break;
						to = 0;
						flag = 1;
					} else {
						b += a[j];
						j++;
						cnt++;
						flag = 0;
					}
				} else {
					if (y - x[k] > r) break;
					if (k < 1) break;
					r -= y - x[k];
					y = x[k];
					if (b < a[k]) {
						if (flag) break;
						to = 1;
						flag = 1;
					} else {
						b += a[k];
						k--;
						cnt++;
						flag = 0;
					}
				}
			}
			cout << b;
			if (i < q) cout << ' ';
		}
		cout << endl;
	}
	return 0;
	/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
	*/
}