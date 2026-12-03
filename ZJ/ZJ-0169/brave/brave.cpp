#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define int long long
const int N = 6e5 + 3;
const ll inf = 1e18;

int n, q, tp;
ll x[N], a[N], maxn[N][25], maxn2[N][25], pre[N];

inline int getpos(int ps, ll x) {
	//~ cout << ps << ' ' << x << ":\n";
	if (a[ps] > x) return ps;
	for (int i = 20; i >= 0; i--) {
		//~ cout << ps << ' ' << x << ' ' << i << ' ' << maxn[ps][i] << '\n';
		if (maxn[ps][i] <= x) {
			ps += (1 << i) - 1;
		}
	}
	return ps + 1;
}

inline int getpos2(int ps, ll x) {
	if (a[ps] > x) return ps;
	for (int i = 20; i >= 0; i--) {
		if (maxn2[ps][i] <= x) ps -= (1 << i) - 1;
	}
	return ps - 1;
}

ll calc(int lp, int rp, int ps, int res, ll t, int dir) {
	//~ cout << lp << ' ' << rp << ' ' << ps << ' ' << res << ' ' << t << ' ' << dir << '\n';
	if ((rp == n + 1 && dir == 0) || (lp == 0 && dir == 1)) return res;
	if (a[lp] > res && a[rp] > res) return res;
	if (dir == 0) {
		ll nxt = getpos(rp, res);
		//~ cout << nxt << '\n';
		if (a[nxt] > res + pre[nxt - 1] - pre[rp - 1]) {
			if (t < x[nxt] - ps) {
				nxt = upper_bound(x + 1, x + 1 + n, ps + t) - x - 1;
				return res + max(0ll, pre[nxt] - pre[rp - 1]);
			}
			return calc(lp, nxt, x[nxt], res + pre[nxt - 1] - pre[rp - 1], t - (x[nxt] - ps), 1);
		} else {
			if (t < x[nxt] - ps) {
				nxt = upper_bound(x + 1, x + 1 + n, ps + t) - x - 1;
				return res + max(0ll, pre[nxt] - pre[rp - 1]);
			}
			return calc(lp, nxt, x[nxt], res + pre[nxt - 1] - pre[rp - 1], t - (x[nxt] - ps), 0);
		}
	} else {
		ll nxt = getpos2(lp, res);
		//~ cout << nxt << '\n';
		if (a[nxt] > res + pre[lp] - pre[nxt]) {
			if (t < ps - x[nxt]) {
				nxt = lower_bound(x + 1, x + 1 + n, ps - t) - x;
				return res + max(0ll, pre[lp] - pre[nxt - 1]);
			}
			return calc(nxt, rp, x[nxt], res + pre[lp] - pre[nxt], t - (ps - x[nxt]), 0);
		} else {
			if (t < ps - x[nxt]) {
				nxt = lower_bound(x + 1, x + 1 + n, ps - t) - x;
				return res + max(0ll, pre[lp] - pre[nxt - 1]);
			}
			return calc(nxt, rp, x[nxt], res + pre[lp] - pre[nxt], t - (ps - x[nxt]), 1);
		}
	}
}

ll calc1(int res, ll ps, ll t) {
	ll lp, rp;
	rp = lower_bound(x + 1, x + 1 + n, ps) - x;
	lp = rp - 1;
	return calc(lp, rp, ps, res, t, 0);
}

void solve() {
	cin >> n >> q;
	//~ if (tp == 72) cout << n << ' ' << q << '\n';
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		//~ if (tp == 72) cout << a[i] << ' ';
	}
	
	//~ if (tp == 72) cout << '\n';
	for (int i = 0; i <= n + 1; i++)
		for (int j = 0; j <= 20; j++) maxn[i][j] = maxn2[i][j] = inf;
	a[0] = a[n + 1] = inf;
	x[0] = -inf, x[n + 1] = inf;
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
		//~ if (tp == 72) cout << x[i] << ' ';
		pre[i] = pre[i - 1] + a[i];
		maxn[i][0] = a[i];
		maxn2[i][0] = a[i];
	}
	for (int j = 1; j <= 20; j++) {
		for (int i = 0; i + (1 << j) - 1 <= n + 1; i++) {
			maxn[i][j] = max(maxn[i][j - 1], maxn[i + (1 << (j - 1))][j - 1]);
		}
		for (int i = n + 1; i - (1 << j) + 1 >= 0; i--) {
			maxn2[i][j] = max(maxn2[i][j - 1], maxn2[i - (1 << (j - 1))][j - 1]);
		}
	}
	ll b, y, r;
	while (q--) {
		cin >> b >> y >> r;
		//~ if (tp == 72) cout << b << ' ' << y << ' ' << r << '\n';
		cout << calc1(b, y, r) << ' ';
	}
	
	cout << '\n';
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, t;
	cin >> c >> t;
	for (tp = 1; tp <= t; tp++) solve();
	return 0;
}
/*

注意到对于一个 a_i 其后面有用的 a_i 只能有 logV 个。
也就是说转折点最多 logV 个。
那是不是结束了啊。
但是为什么我写的这么丑啊。
调不出来啊。我想哭。
终于过去了。但是怎么感觉双log会被卡常啊。

10 跑了 3s。

0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 6 100

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000

0 1
6 1
1 30 2 1 1 1 
-6 -4 -2 0 2 4 
27 -5 1

0 1
6 1
1 30 8 1 1 1 
-6 -4 -2 0 2 4
20 -5 3

0 1
6 1
30 2 1 2 1 1 
-6 -4 -2 0 2 4
1 -1 14



1 -1 15


1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

*/
