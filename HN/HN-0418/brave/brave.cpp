#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 5e5 + 10;
int n, q;
int a[MAXN], x[MAXN], s[MAXN];
int calc(int b, int y, int R, int fx, int lll, int rrr) {
	if (R <= 0) return b + (lll <= rrr ? s[rrr] - s[lll - 1] : 0);
	if (y < 1 || y > n) return b + (lll <= rrr ? s[rrr] - s[lll - 1] : 0);
	if (fx) {
		int l = y + 1, r = n + 1;
		for (int i = y + 1; i <= n + 1; i++) {
			if (s[i - 1] - s[y] + b + (lll <= rrr ? s[rrr] - s[lll - 1] : 0) < a[i]) {
				r = i;
				break;
			}
		}
		int ll = y, rr = n;
		while (ll <= rr) {
			int mid = (ll + rr) >> 1;
			if (x[mid] - x[y] <= R) ll = mid + 1;
			else rr = mid - 1;
		}
		if (rr < r) return b + (y <= rr ? s[rr] - s[y] : 0);
		else {
			if (y + 1 == lll && r - 1 == rrr) return b + (lll <= rrr ? s[rrr] - s[lll - 1] : 0);
			return calc(b, r, R - (x[r] - x[y]), 0, y + 1, r - 1);
		}
	} else {
		int l = 0, r = y - 1;
		for (int i = y - 1; ~i; i--) {
			if (s[y - 1] - s[i] + b + (lll <= rrr ? s[rrr] - s[lll - 1] : 0) < a[i]) {
				l = i;
				break;
			}
		}
		int ll = 1, rr = y - 1;
		while (ll <= rr) {
			int mid = (ll + rr) >> 1;
			if (x[y] - x[mid] <= R) rr = mid - 1;
			else ll = mid + 1;
		}
		if (ll > l) return b + (ll - 1 <= y - 1 ? s[y - 1] - s[ll - 1] : 0);
		else {
			if (l + 1 == lll && y - 1 == rrr) return b + (lll <= rrr ? s[rrr] - s[lll - 1] : 0);
			return calc(b, l, R - (x[y] - x[l]), 1, l + 1, y - 1);
		}
	}
}
void solve() {
	cin >> n >> q;
	x[0] = -1e18, x[n + 1] = 1e18;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	for (int i = 1; i <= n; i++) cin >> x[i];
	while (q--) {
		int b, y, r;
		cin >> b >> y >> r;
		int yy = y;
		y = lower_bound(x + 1, x + n + 2, y) - x;
		if (r < x[y] - yy) {
			cout << b << ' ';
			continue;
		}
		r -= (x[y] - yy);
		if (b >= a[y]) b += a[y];
		// cout << b << ' ' << y << ' ' << r << '\n';
		if (b >= a[y]) cout << calc(b, y, r, 1, y, y) << ' ';
		else cout << calc(b, y, r, 0, 1, 0) << ' ';
	}
	cout << '\n';
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int t;
	cin >> t >> t;
	while (t--) solve();
	return 0;
}
/*

只能暴力了 /ll
我连 log^2 都不会 /ll
有没有每次询问外层 log(O(1)) 内层 O(n) 的方法然后优化 /ll
能不能二分一个东西然后 O(n) check?

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

*/
