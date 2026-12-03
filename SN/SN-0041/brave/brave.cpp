#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 10, INF = 0x3f3f3f3f3f3f3f3fLL;
bool BE;
int tid;
int n, m, x[N], a[N], sum[N], st[21][N];


inline int query(int l, int r) {
	if (l > r) return INF;
	int k = __lg(r - l + 1);
	return max(st[k][l], st[k][r - (1 << k) + 1]);
}


void solve(int id) {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
		st[0][i] = a[i];
	}
	for (int i = 1; i <= n; i++) cin >> x[i];
	x[0] = -INF;
	a[0] = INF;
	x[n + 1] = INF;
	a[n + 1] = INF;
	for (int i = 1; i <= 20; i++) {
		for (int j = 0; j + (1 << i) - 1 <= n + 1; j++) {
			int k = j + (1 << (i - 1));
			st[i][j] = max(st[i - 1][j], st[i - 1][k]);
		}
	}
	while (m--) {
		int val, S, tim;
		cin >> val >> S >> tim;
		int X = S;
		int pos = lower_bound(x + 1, x + n + 1, S) - x;
		if (pos > n) {
			cout << val;
			if (m > 0) cout << ' ';
			continue;
		}
		// 0: l  1: r
		int l = pos, r = pos - 1, now = 0;
		int cnt = 0;
		while (1) {
			if (cnt >= 2) break;
			if (now == 0) {
				// right first > val
				int rr = r;
				for (int i = 1 << __lg(n - rr + 1); i; i >>= 1) {
					if (rr + i > n) continue;
					if (query(r + 1, rr + i) <= val) rr += i;
				}
				if (rr == r) {
					int cost = x[rr + 1] - X;
					if (cost >= tim) break;
					tim -= cost;
					cnt++;
					now = 1;
					X = x[rr + 1];
					continue;
				}
				int cost = x[rr] - X;
				if (cost >= tim) {
					int mr = r;
					for (int i = 1 << 20; i; i >>= 1) {
						if (mr + i > n) continue;
						if (x[mr + i] - X <= tim) mr += i;
					}
					val += sum[mr] - sum[r];
					break;
				}
				tim -= cost;
				val += sum[rr] - sum[r];
				X = x[rr];
				r = rr;
				if (r == n) break;
				cnt = 0;
			}
			else {
				// left first > val
				int ll = l;
				for (int i = 1 << __lg(ll + 1); i; i >>= 1) {
					if (ll - i < 1) continue;
					if (query(ll - i, l - 1) <= val) ll -= i;
				}
				if (ll == l) {
					int cost = X - x[ll - 1];
					if (cost >= tim) break;
					tim -= cost;
					cnt++;
					now = 0;
					X = x[ll - 1];
					continue;
				}
				int cost = X - x[ll];
				if (cost >= tim) {
					int ml = l;
					for (int i = 1 << 20; i; i >>= 1) {
						if (ml - i < 1) continue;
						if (X - x[ml - i] <= tim) ml -= i;
					}
					val += sum[l - 1] - sum[ml - 1];
					break;
				}
				val += sum[l - 1] - sum[ll - 1];
				tim -= cost;
				X = x[ll];
				l = ll;
				if (l == 1) break;
				cnt = 0;
			}
		}
		cout << val;
		if (m > 0) cout << ' ';
	}
	cout << '\n';
}


bool ED;
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
//	cerr << ((&BE - &ED) >> 20) << "Mib\n";
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int T = 1;
	cin >> tid >> T;
	for (int t = 1; t <= T; t++) {
		solve(t);
	}
	return 0;
}

/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 6 100

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

0 1
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 2

27 27 27 27 28 29

0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

6 6
2 1 30 1 1 1 
-6 -4 -2 0 2 4 
29 -7 2
29 -7 3
29 -7 4
28 -7 1000
29 -7 1000
30 -7 1000

31 32 32 64 65 66

0 1
6 1
2 1 30 1 1 1 
-6 -4 -2 0 2 4 
28 -7 1000
*/

