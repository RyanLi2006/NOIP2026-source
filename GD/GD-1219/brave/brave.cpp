#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t;
const int N = 1e6 + 5;
int n, q, a[N], x[N], z[N], p[N], d[N];
int go (int pos, int dir) {
	int ok = -1;
	if (dir == 1) {
		ok = n + 1;
		for (int j = 1; j <= n; j++) {
			if (a[j] && x[j] > pos) {
				ok = j;
				break;
			}
		} 
		return ok;
	} else {
		ok = 0;
		for (int j = n; j >= 1; j--) {
			if (a[j] && x[j] < pos) {
				ok = j;
				break;
			}
		}
		return ok;
	}
}
struct SGT {
	int mn[N * 4];
	void build (int l, int r, int rt) {
		if (l == r) {
			mn[rt] = d[l];
			return ;
		}
		int mid = (l + r) / 2;
		build (l, mid, rt * 2);
		build (mid + 1, r, rt * 2 + 1);
		mn[rt] = min (mn[rt * 2], mn[rt * 2 + 1]);
	}
	int find (int l, int r, int rt, int ls) {
		if (l == r) {
			return (mn[rt] < ls ? l : -1);
		}
		int mid = (l + r) / 2;
		if (mn[rt * 2] < ls) return find (l, mid , rt * 2, ls);
		return find (mid + 1, r, rt * 2 + 1, ls); 
	}
	void clear () {
		for (int i = 0; i <= 4 * n; i++) {
			mn[i] = 0;
		} 
	}
} Seg;
void solve () {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i], z[i] = a[i], p[i] = p[i - 1] + a[i], d[i] = p[i - 1] - a[i];
	Seg .build (1, n, 1);
	for (int i = 1; i <= n; i++) cin >> x[i];
	x[n + 1] = 0x3f3f3f3f3f3f3f3f;
	x[0] = -0x3f3f3f3f3f3f3f3f;
	while (q --) {
		int b, y, r;
		cin >> b >> y >> r;
		if (n > 10000) {
			int ans = Seg .find (1, n, 1, - b);
			int c = y + r;
			int k = upper_bound (x + 1, x + n + 1, c) - x - 1;
			if (ans == -1) ans = n + 1;
			ans --;
			if (k <= ans) ans = k; 
			if (q) cout << b + p[ans] << ' ';
			else cout << b + p[ans];
			continue; 
		}
		int dir = 1, add = 0, fail = 0;
		while (true) {
			int nxt = go (y, dir);
			if (nxt < 0) nxt = 0;
			if (nxt > n + 1) nxt = n + 1;
			if (r < abs (y - x[nxt])) break;
			if (b >= a[nxt]) b += a[nxt], a[nxt] = 0, fail = 0;
			else {
				dir = !dir;
				fail ++;
			}
			r -= abs (y - x[nxt]);
			y = x[nxt];
			if (fail >= 5) break;
 		}
 		if (q) cout << b << ' ';
 		else cout << b;
 		for (int i = 1; i <= n; i++) a[i] = z[i];
	}
	Seg .clear ();
	cout << '\n';
}
signed main () {
	ios :: sync_with_stdio (0);
	cin .tie (0);
	cout .tie (0);
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	cin >> c >> t;
	while (t --) solve (); 
}


