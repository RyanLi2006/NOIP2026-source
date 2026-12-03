#include <bits/stdc++.h>
#define int long long
using namespace std;
using pii = pair<int, int>;
const int N = 1e6+10;
int C, T;
int n, q;
int a[N], x[N];
pii mon[N];
//bool vis[N];

bool cmp(pii xx, pii yy) {
	return xx.first < yy.first;
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
		mon[i] = {x[i], a[i]};
	}
	sort(mon + 1, mon + n + 1, cmp);
	sort(x + 1, x + n + 1);
	while (q--) {
		int b, y, t;
		cin >> b >> y >> t;
		int p = y, sump = b, sumt = 0;
		int r = upper_bound(x + 1, x + n + 1, p) - x;
		int l = upper_bound(x + 1, x + n + 1, p) - x - 1;
//		cerr << l << ' ' << r << '\n';
		if (r > n) {
			cout << sump << ' ';
			continue;
		}
		int nxt = r, nxtr = r, nxtl = l;
		while (nxt <= n && nxt >= 1 && (sumt + abs(p - x[nxt])) <= t) {
//			vis[nxt] = 1;
			sumt += abs(p - x[nxt]);
//			cerr << nxt << '\n';
			p = x[nxt];
			if (sump >= mon[nxt].second) {
				sump += mon[nxt].second;
				if (nxt == nxtr)
					++nxtr, nxt = nxtr;
				else --nxtl, nxt = nxtl;
			} else {
				if (nxt == nxtr) {
					if (sump < mon[nxtl].second)
						break;
					else
						nxt = nxtl;
				} else {
					if (sump < mon[nxtr].second)
						break;
					else
						nxt = nxtr;
				}
			}
		}
		cout << sump << ' ';
	}
	cout << '\n';
	for (int i = 1; i <= n; i++) {
		x[i] = a[i] = 0;
//		vis[i] = false;
		mon[i] = {0, 0};
	}
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> C >> T;
	while (T--) {
		solve();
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

0 1
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659
*/
