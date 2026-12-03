#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5+5;
int c, T;
int n, q;
int b, y, r; //勇者的初始攻击力，坐标，时间
int po[N], at[N]; //魔物的攻击力，坐标
int t[N];

signed main() {

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> at[i];
		for (int i = 1; i <= n; i++)
			cin >> po[i];
		while (q--) {
			cin >> b >> y >> r;
			int cnt = 0;
			int di = 1;
			int fl = 1;
			while (r > 0) {
				if (cnt == n or (di and y >= po[n]) or (!di and y <= po[1]))
					break;
				int x = lower_bound(po + 1, po + n + 1, y) - po;
				if (di) {
					if (fl == 0)
						x++;
					while (t[x])
						x++;
					if (x == n + 1)
						break;
					if (b >= at[x]) {
						if (r < po[x] - y)
							break;
						r -= po[x] - y;
						y = po[x];
						b += at[x];
						t[x] = 1;
						cnt++;
						fl = 1;
					} else if (b < at[x]) {
						if (fl == 0)
							break;
						di = 0;
						r -= po[x] - y;
						y = po[x];
						fl = 0;
					}
				} else {
					if (fl == 0)
						x--;
					while (t[x])
						x--;
					if (x == 0)
						break;
					if (b >= at[x]) {
						if (r < y - po[x])
							break;
						r -= y - po[x];
						y = po[x];
						b += at[x];
						t[x] = 1;
						cnt++;
						fl = 1;
					} else if (b < at[x]) {
						if (fl == 0)
							break;
						di = 1;
						r -= y - po[x];
						y = po[x];
						fl = 0;
					}
				}
			}
			memset(t, 0, sizeof t);
			cout << b << " ";
		}
		cout << "\n";

	}

	return 0;
}