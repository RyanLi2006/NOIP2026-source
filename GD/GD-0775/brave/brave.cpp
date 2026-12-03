#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, t, n, q, a[500010], x[500010];
void act(int & b, int & y, int & r, bool & f, int & lt, int & rt) {
	if (f) {
		if (x[rt] - y > r) {
			r = 0;
			return ;
		}
//		cerr << "rt:";
		while (rt <= n && x[rt] - y <= r) {
//			cerr << rt << " ";
			r -= (x[rt] - y);
			y = x[rt];
			if (a[rt] <= b) b += a[rt];
			else break;
			rt++;
		}
//		cerr << "\n";
		if (rt > n) return ;
		if (x[rt] - y > r) r = 0;
		else if (a[rt] > b) f = !f;
	} else {
		if (y - x[lt] > r) {
			r = 0;
			return ;
		}
//		cerr << "lt:";
		while (lt > 0 && y - x[lt] <= r) {
//			cerr << lt << " ";
			r -= (y - x[lt]);
			y = x[lt];
			if (a[lt] <= b) b += a[lt];
			else break;
			lt--;
		}
		
//		cerr << "\n";
		if (lt <= 0) return ;
		if (y - x[lt] > r) r = 0;
		else if (a[lt] > b) f = !f;
	}
} 
int query(int b, int y, int r) {
	int rt, lt;
	if (y > x[n]) rt = n + 1, lt = n;
	else if (y < x[1]) rt = 1, lt = 0;
	else {
		rt = (lower_bound(x + 1, x + 1 + n, y) - x);
		lt = rt - 1; 
	}
	bool f = true;
	while (r > 0) {
		if (f && rt > n) break;
		if (!f && lt <= 0) break;
		if (a[lt] > b && a[rt] > b) break;
		act(b, y, r, f, lt, rt);
	}
	return b;
}
void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	int b, y, r;
	while (q--) {
		cin >> b >> y >> r;
		cout << query(b, y, r) << " ";
	}
	cout << "\n";
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> c >> t;
	while (t--) {
		solve();
	}
	return 0;
}
