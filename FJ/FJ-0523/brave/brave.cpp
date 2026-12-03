#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 5000010;
int n, q, a[N], p[N];

void solve1() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> p[i];
	while (q--) {
		int b, y, r; cin >> b >> y >> r;
		if (p[n] < y) { cout << b << " "; continue;  }
		int id = lower_bound(p + 1, p + n + 1, y) - p;
		bool dir = 1; // 1向右，0向左
		bool st = 1; // 是否是第一次开始
		int flag = 0; // 表示不能走的方向有几个  
		if (p[id] - y > r) { cout << b << " "; continue; }
		r -= p[id] - y;
		int L = id - 1, R = id;
		if (a[id] > b) dir = 0, st = 0;
		else b += a[id], R = id + 1;
		while (1) {
			if (dir) {
				int ll = L;
				if (st) ll = R - 1, st = 0;
				if (p[R] - p[ll] > r) flag++;
				else {
					if (a[R] > b) r -= p[R] - p[ll], flag++;
				}
				if (flag == 2) break;
				r -= p[R - 1] - p[ll];
				while (R <= n && p[R] - p[R - 1] <= r) {
					r -= p[R] - p[R - 1];
					if (a[R] > b) break;
					b += a[R], R++, flag = 0;
				}
				if (R == n + 1) break;
				dir = 0;
			} else {
				if (p[R] - p[L] > r) flag++;
				else {
					if (a[L] > b) r -= p[R] - p[L], flag++;
				}
				if (flag == 2) break;
				r -= p[R] - p[L + 1];
				while (L >= 1 && p[L + 1] - p[L] <= r) {
					r -= p[L + 1] - p[L];
					if (a[L] > b) break;
					b += a[L], L--, flag = 0;
				}
				if (L == 0) break;
				dir = 1;
			}
		}
		cout << b << " ";
	}
	cout << "\n";
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int c, T; cin >> c >> T;
	while (T--) { solve1(); }
	return 0;
}
