#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;
const int inf = 1e9;
using ll = long long;
int lg[N];
int T;
int n, q, x[N], num;
ll att, tim, sum[N], a[N];
int p[2], flag; // 0 right , 1 left
int check() {
	if (flag == 1) return (p[1] <= n);
	return p[0] >= 1;
}
ll f0[N][21], f1[N][21];
ll get_0(int l, int r) {
	int k = lg[r - l + 1];
	return max(f0[l][k], f0[r - (1 << k) + 1][k]);
}
ll get_1(int l, int r) {
	int k = lg[r - l + 1];
	return max(f1[l][k], f1[r - (1 << k) + 1][k]);
}
void Solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) cin >> a[i], sum[i] = sum[i-1] + a[i];
	for (int i = 1; i <= n; ++i) f0[i][0] = a[i] + sum[i], f1[i][0] = a[i] - sum[i-1];
	for (int j = 1; j <= 20; ++j) {
		for (int i = 1; i + (1 << j) - 1 <= n; ++i) {
			f0[i][j] = max(f0[i][j - 1], f0[i + (1 << (j-1))][j - 1]);
			f1[i][j] = max(f1[i][j - 1], f1[i + (1 << (j-1))][j - 1]);
		}
	}
	for (int i = 1; i <= n; ++i) cin >> x[i];
	while (q--) {
		cin >> att >> num >> tim;
		int pos = -1, l = 1, r = n;
		while (l <= r) {
			int mid = (l + r) >> 1;
			if (num < x[mid]) r = mid - 1, pos = mid;
			else l = mid + 1;
		}
		if (pos == -1) {
			cout << att;
			if (q) cout << ' ';
			continue;
		}
		p[0] = pos - 1, p[1] = pos;
		flag = 1;
		while (check()) {
			if ((att < a[p[0]] && att < a[p[1]]) || (abs(num - x[p[flag]]) > tim)) break;
			if (flag == 0) {
				int l = 1, r = p[0], ppos = -1;
				while (l <= r) {
					int mid = (l + r) >> 1;
					if (att + sum[p[0]] >= get_0(mid, p[0]) && num - x[mid] <= tim) r = mid - 1, ppos = mid;
					else l = mid + 1;
				}
				if (ppos == -1) {
					tim -= (num - x[p[0]]); num = x[p[0]];
					flag ^= 1;
					continue;
				}
				tim -= (num - x[ppos - 1]); num = x[ppos - 1];
				att += sum[p[0]] - sum[ppos - 1];
				p[0] = ppos - 1;
			} else {
				int l = p[1], r = n, ppos = -1;
				while (l <= r) {
					int mid = (l + r) >> 1;
					if (att - sum[p[1] - 1] >= get_1(p[1], mid) && x[mid] - num <= tim) l = mid + 1, ppos = mid;
					else r = mid - 1;
				}
				if (ppos == -1) {
					tim -= (x[p[1]] - num); num = x[p[1]];
					flag ^= 1;
					continue;
				}
				tim -= (x[ppos + 1] - num); num = x[ppos + 1];
				att += sum[ppos] - sum[p[1] - 1]; 
				p[1] = ppos + 1;
			}
		}
		cout << att;
		if (q) cout << ' ';
	}
	if (T > 0) cout << '\n';
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	for (int i = 2; i <= N - 10; ++i) lg[i] = lg[i >> 1] + 1;
	int problem_id;
	cin >> problem_id >> T;
	while (T--) Solve();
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


