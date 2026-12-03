#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 5e5 + 10;


struct Query {
	ll b, y, j;
} query[N];

ll a[N];
int x[N], n, q;
ll pre[N], need[N], needtt[N];

void solveC (int id) {
	ll res1 = upper_bound (needtt + 1, needtt + 1 + n, query[id].j) - needtt - 1;
	if (query[id].j >= needtt[n]) res1 = n;
	if (query[id].j < needtt[1] || query[id].b < need[1]) {
		cout << query[id].b << ' '; 
		return ;
	}
	ll res2 = upper_bound (need + 1, need + 1 + n, query[id].b) - need - 1;
	if (query[id].b >= need[n]) res2 = n;
	cout << pre[min (res1, res2)] + query[id].b << ' ';
}

void solve () {
	for (int i = 1; i <= q; i ++) {
		if (n >= 100000 && query[i].y < x[1]) {
			solveC (i);
			continue;
		}
		ll now = query[i].y, tim = query[i].j, nowb = query[i].b;
		int r = lower_bound (x + 1, x + 1 + n, query[i].y) - x, l = r - 1;
		bool f = true;
		if (query[i].y > x[n]) {
			cout << query[i].b << ' ';
			continue ;
		}
		while (true) {
			if ((tim <= 0) || (f && r > n) || (!f && l <= 0) || (a[l] > nowb && a[r] > nowb)) break;
			if (f) {
				int needt = x[r] - now;
				now = x[r];
				tim -= needt;
				if (tim < 0) continue;
				if (nowb >= a[r]) {
					nowb += a[r];
					r = r + 1;
				} else f = false;
			} else {
				int needt = now - x[l];
				now = x[l];
				tim -= needt;
				if (tim < 0) continue;
				if (nowb >= a[l]) {
					nowb += a[l];
					l = l - 1;
				} else f = true;
			}
		} 
		cout << nowb << ' ';
	}
	cout << '\n';
}

signed main () {
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	ios :: sync_with_stdio (false);
	cin.tie (0);
	int c, t;
	cin >> c >> t;
	while (t --) {
		cin >> n >> q;
		for (int i = 1; i <= n; i ++) cin >> a[i];
		for (int i = 1; i <= n; i ++) cin >> x[i];
		for (int i = 1; i <= q; i ++) cin >> query[i].b >> query[i].y >> query[i].j;
		for (int i = 1; i <= n; i ++) {
			pre[i] = pre[i - 1] + a[i];
			need[i] = max (need[i - 1], a[i] - pre[i - 1]);
			needtt[i] = x[i] - query[1].y;
		}
		solve ();
	}
	return 0;
}
