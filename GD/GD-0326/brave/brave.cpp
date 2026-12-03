#include <bits/stdc++.h>
using namespace std;

#define int long long

#define rep(i, a, b) for (int i = (a); i <= (b); i ++ )
#define per(i, a, b) for (int i = (a); i >= (b); i -- )
void _min(int &a, int b) {
	a = min(a, b);
}
void _max(int &a, int b) {
	a = max(a, b);
}

// brave

int n, q;
const int N = 5e5 + 5;
int a[N], x[N];
bool vis[N];

void input() {
	cin >> n >> q;
	rep(i, 1, n) cin >> a[i];
	rep(i, 1, n) cin >> x[i];
	return;
}

void solve1() {
	input();
	while (q -- ) {
		int b, y, R; cin >> b >> y >> R; int l = 0, r;
		l = lower_bound(x + 1, x + n + 1, y) - x - 1;
		r = l + 1;
		rep(i, 1, n) vis[i] = 0;
		int dir = 1;
		while (R >= 0) {
			if (dir == 1) {
				while (r <= n && a[r] <= b && R >= x[r] - y) R -= x[r] - y, y = x[r], b += a[r ++ ];
				if (r > n || R < x[r] - y) break;
				if (a[r] > b) {
					if (vis[r]) break;
					vis[r] = 1;
				}
			} else {
				while (l >= 1 && a[l] <= b && R >= y - x[l]) R -= y - x[l], y = x[l], b += a[l -- ];
				if (l < 1 || R < y - x[l]) break;
				if (a[l] > b) {
					if (vis[l]) break;
					vis[l] = 1;
				}
			}
			dir ^= 1;
		}
		cout << b << ' ';
	}
	cout << '\n';
	return ;
}
/*
1 2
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
int w[N], s[N];
void solve2() {
	input();
	rep(i, 1, n) s[i] = 0, w[i] = 0;
	int mx = 0, mn = 0;
	rep(i, 1, n) {
		_max(mx, a[i]);
		_max(mn, mx - s[i - 1]);
		w[i] = mn;
		s[i] = a[i] + s[i - 1];
	}
	while (q -- ) {
		int b, y, R; cin >> b >> y >> R;
		int p1 = upper_bound(w + 1, w + n + 1, b) - w - 1;
		int p2 = upper_bound(x + 1, x + n + 1, y + R) - x - 1;
		cout << (b + s[min(p1, p2)]) << " ";
	}
	cout << '\n';
	return ;
}
// brute force * inf...
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T = 1;
	cin >> c >> T;
	while (T -- ) {
		if (15 <= c && c <= 17)
			solve2();
		else 
			solve1();
	}
	return 0;
}
// Wish myself a bright future.
